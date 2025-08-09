from os import system
import os
import sys
import re


def err(str):
    sys.stderr.write(str)


# total arguments
n = len(sys.argv)

if n < 1:
    err("Invalid number of arguments")

log_file = sys.argv[1]
out = "compile_commands.json"
system("rm " + out)
of = open(out, "w")
of.write("[\n")

f = open(log_file, "r")
content = f.readlines()
index = 0
for line in content:
    if re.match("^Building file:.*$", line):
        file = line.split(": ")[1]
        directory = '"' + os.getcwd() + "/Debug" + '",\n'
        command = content[index + 2]
        command = re.sub(r"\"", "", command)
        command = re.sub("\n", "", command)
        command = re.sub(r"--include_path=", "-I", command)
        command = '"' + command + '",\n'
        of.write("\t{\n")
        of.write('\t\t"directory": ' + directory)
        of.write('\t\t"command": ' + command)
        of.write('\t\t"file": ' + file)
        of.write("\t},\n")

of.write("]\n")

f.close()
of.close()
