import pdfplumber
import sys

pdf = pdfplumber.open("./tm4c123gh6pm.pdf")

pageNum = sys.argv[1]
page = pdf.pages[int(pageNum) - 1]
print(page.extract_text())
