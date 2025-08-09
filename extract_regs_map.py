import pdfplumber
import re
import os

folder = "/home/Dev/proj/SelfStudy/TM4C123G/registers_map/"
os.system("rm " + folder + "*.h")

regStructStr = ""
str = ""


def genRegStruct(pages, page, regName, fieldType, range):
    global regStructStr
    regStructStr += "\tunion {\n\t\tstruct {\n"
    bit0Found = False
    i = 0
    j = 0
    fieldFound = 0
    fieldType = re.sub(r"W.?C", "W", fieldType)
    fieldType = re.sub(r"^W_", "WO_", fieldType)
    regWidth = 0
    str = ""
    while not bit0Found:
        text = pages[page + i].extract_text()
        lines = text.split("\n")
        i += 1
        for line in lines:
            if re.search(r"^\d{1,2}:?.* \w+\[?\w?\]? (R|W|-).* (0|1|-)x?", line):
                fieldFound += 1
                bitField = line.split(" ")[0]
                if fieldFound == 1:
                    regWidth = int(bitField.split(":")[0]) + 1
                name = line.split(" ")[1]
                name = re.sub(r"\[.*\]", "", name)
                desc = "Reserved"
                if not re.match("reserved", name):
                    desc = line.split(" ")[4]
                else:
                    name = "reserved%d" % j
                    j += 1
                if re.search(r"^\d", name):
                    name = "_" + name
                len = 1
                if re.match(r"\d+:\d+", bitField):
                    msb = int(bitField.split(":")[0])
                    lsb = int(bitField.split(":")[1])
                    len = msb - lsb + 1
                str = (
                    "\t\t\tuint32_t %15s : %d; // [%s] - %s\n"
                    % (
                        name,
                        len,
                        bitField,
                        desc,
                    )
                    + str
                )
                if re.match("0", bitField) or re.search(":0", bitField):
                    bit0Found = True
                    regStructStr += str
                    regStructStr += "\t\t};\n"
                    regStructStr += "\t\t __%s__ uint%d_t val;\n" % (
                        fieldType,
                        regWidth,
                    )
                    if re.search("-", range):
                        startOffset = int(range.split("-")[0], 16)
                        endOffset = int(range.split("-")[1], 16)
                        gap = int((endOffset - startOffset + 1) / (regWidth / 8))
                        regStructStr += "\t} %s[%d]; // %s (see page %d)\n" % (
                            regName,
                            gap,
                            range,
                            page + i,
                        )
                    else:
                        regStructStr += "\t} %s; // %s (see page %d)\n" % (
                            regName,
                            range,
                            page + i,
                        )

                    return


def createDummyField(lastOffset, offset, lastRegWidth):
    """
    Create a dummy field (gap) to fill in the reserved registers.

    Parameters:
    lastOffset (int): offset of the last register
    offset (int): offset of the current register
    lastRegWidth (int): width of the last register

    Returns:
    str: the string representing the dummy field(s)
    """
    str = ""
    global index
    global regStructStr
    gap = offset - lastOffset - (lastRegWidth / 8)
    if gap > 0:
        str += "%s%d[%d]" % ("dummy", index, gap)
        regStructStr += "\t\tuint8_t %20s;   //%s\n" % (str, "Reserved")
        index += 1
    return str


def getRegWidth(pages, page, regName, fieldType, range):
    text = pages[int(page) - 1].extract_text()
    lines = text.split("\n")
    subText = pages[int(page)].extract_text()
    subLines = subText.split("\n")
    found = False
    i = 0
    msbLine = ""
    for line in lines:
        if re.search("^Type.*reset.*$", line):
            j = 1
            while (not re.match(r"^.*\d\d? \d\d? \d\d?$", lines[i + j])) and (j < 10):
                j += 1
            if not re.match(r"^.*\d\d? \d\d? \d\d?$", lines[i + j]):
                break
            genRegStruct(pages, int(page) - 1, regName, fieldType, range)
            msbLine = lines[i + j]
            found = True
            break
        i += 1

    # If not found in first page, try next page
    i = 0
    if not found:
        for line in subLines:
            if re.search("^Type.*reset.*$", line):
                j = 1
                while (not re.match(r"^.*\d\d? \d\d? \d\d?$", subLines[i + j])) and (
                    j < 10
                ):
                    j += 1
                if not re.match(r"^.*\d\d? \d\d? \d\d?.*$", subLines[i + j]):
                    print("Could not find register width at page %s" % page)
                    exit(1)
                genRegStruct(pages, int(page), regName, fieldType, range)
                msbLine = subLines[i + j]
                found = True
                break
            i += 1

    i = 0
    for field in msbLine.split(" "):
        if field.isnumeric():
            return int(field)

    print("Could not find register width at page %s" % page)
    exit(1)


with pdfplumber.open("/home/Dev/proj/SelfStudy/TM4C123G/tm4c123gh6pm.pdf") as pdf:
    filename = ""
    oldFilePath = ""
    oldFileName = ""
    lastOffset = 0
    lastRegWidth = 0
    newTbl = False
    pageNum = 122
    regStructStr = ""
    for page in pdf.pages[122:]:
        pageNum += 1
        text = page.extract_text()
        for line in text.split("\n"):
            if re.match("Table.*RegisterMap", line):
                filename = line.split("Table")[1]
                filename = filename.split("RegisterMap")[0]
                filename = re.sub(r"^.*\.", "", filename)
                if re.search(r"\(", filename):
                    filename = filename.split("(")[1]
                    filename = filename.split(")")[0]
                filename = "TM4C_" + filename
                filePath = folder + filename + ".h"

                tables = page.extract_tables()
                table = ""
                for tbl in tables:
                    if tbl[0][0] == "Offset":
                        table = tbl
                if table == "":
                    print("Could not find table at page %s" % pageNum)
                    exit(1)
                with open(filePath, "a") as f:
                    if oldFilePath != filePath:
                        if oldFilePath != "":
                            print("Done")
                            with open(oldFilePath, "a") as file:
                                file.write("#include <stdint.h>\n\n")
                                file.write("#define __RO__ const\n")
                                file.write("#define __RW__ volatile\n")
                                file.write("#define __WO__ volatile\n\n")
                                file.write("#pragma pack(1)\n")
                                file.write("typedef volatile struct {\n")
                                file.write(regStructStr)
                                file.write("} %s" % (oldFileName + "_REGS_T;\n"))
                                regStructStr = ""
                        print("Creating new file: %s" % filePath)
                        index = 0
                        newTbl = True
                    print(".")
                    for row in table:
                        offset = row[0]
                        if re.match("^0x.*", offset):
                            if re.search("-", offset):
                                row[0] = re.sub("\n", "", row[0])
                                offset = int(offset.split("-")[0], 16)
                                if not newTbl:
                                    createDummyField(lastOffset, offset, lastRegWidth)
                                lastRegWidth = (
                                    getRegWidth(
                                        pdf.pages, row[5], row[1], row[2], row[0]
                                    )
                                    + 1
                                )
                                lastOffset = int(row[0].split("-")[1], 16) - 3
                            else:
                                offset = int(offset.split("0x")[1], 16)
                                if not newTbl:
                                    createDummyField(lastOffset, offset, lastRegWidth)
                                lastRegWidth = (
                                    getRegWidth(
                                        pdf.pages, row[5], row[1], row[2], row[0]
                                    )
                                    + 1
                                )
                                lastOffset = offset
                        newTbl = False
                oldFileName = filename
                oldFilePath = filePath

    # Last module
    with open(oldFilePath, "a") as file:
        file.write("#include <stdint.h>\n\n")
        file.write("typedef volatile struct {\n")
        file.write(regStructStr)
        file.write("} %s" % (oldFileName + "_REGS_T;\n"))
