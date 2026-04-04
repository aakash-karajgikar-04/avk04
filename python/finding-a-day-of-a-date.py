import datetime

print("Please enter the following for a date. Enter numbers only. ")

year = int(input("Enter a year: ")) 
month = int(input("Enter a month: ")) 
dateNum = int(input("Enter a number from 0-31: "))

MONTHS_IN_YEAR = 12

userDate = datetime.date(year, month, dateNum)

monthName = userDate.strftime("%b")

monthFullName = userDate.strftime("%B")

dateFormatPreference = int(input("Preferred format, choose between 0 and 1;" + 
"\n(0 for numbers only and 1 for the name of the month): "))

prefDateF = ""

dayOfDate = userDate.strftime("%A")

date_full_format = f"{monthFullName} {dateNum}, {year}"

def formattingDate():
    print("\nThe date you chose is " + prefDateF 
    + "; which is on a " + dayOfDate + ". \n\n" + dayOfDate + " " 
    + date_full_format)

if (dateFormatPreference == 0):
    prefDateF = f"{month:02}/{dateNum:02}/{year:04}"
    formattingDate()
elif (dateFormatPreference == 1):
    prefDateF = f"{monthName} {dateNum:02}, {year:04}"
    formattingDate()
    



