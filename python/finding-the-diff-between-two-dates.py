


from datetime import date

import numpy as np

'''
year = int(input("First Year: "))
year_0 = int(input("Second Year: "))
month = int(input("First Month: "))
month_0 = int(input("Second Month: "))
dateNum = int(input("First Date #: "))
dateNum_0 = int(input("Second Date #: "))
'''

DATE_ENTERING_DIGITS = 8

MONTHS_IN_YEAR = 12

days_in_month = np.arange(28, 31)

year = "YYYY"
dateNum = "DD"
month = "MM"

inputting_date_format = month + dateNum + year

date1input = input("Enter the first date in format " + str(month + dateNum + year) + ": \n")
date2input = input("Enter the second date in format " + str(month + dateNum + year) + ": \n")

def valid_format_for_date():

    printing_dates = {
        
        "first_month": date1input[:2],
        "first_dateN": date1input[2:4],
        "first_year": date1input[4:8],
        
        "second_month": date2input[:2],
        "second_dateN": date2input[2:4],
        "second_year": date2input[4:8]
        
    }
    
    firstDate = date(int(printing_dates["first_year"]), 
    int(printing_dates["first_month"]), int(printing_dates["first_dateN"]))
    secondDate = date(int(printing_dates["second_year"]), 
    int(printing_dates["second_month"]), int(printing_dates["second_dateN"]))
    
    print("The difference between the date " + printing_dates['first_month'] 
    + '/' + printing_dates['first_dateN'] 
    + '/' + printing_dates["first_year"] + " and the date " 
    + printing_dates['second_month'] 
    + '/' + printing_dates['second_dateN'] 
    + '/' + printing_dates["second_year"] + " is " 
    + str(abs(firstDate - secondDate)) + ".")

isLeapYear = year % 4 == 0 and year % 100 != 0 or year % 400 == 0

if (date1input.isdigit() and date2input.isdigit() and 
    len(date1input) == DATE_ENTERING_DIGITS and 
    len(date2input) == DATE_ENTERING_DIGITS and
    int(printing_dates["first_month"]) <= MONTHS_IN_YEAR and 
    int(printing_dates["second_month"]) <= MONTHS_IN_YEAR):
        if (month == 1, 3, 5, 7, 8, 10, 12):
            if (dateNum <= days_in_month[3]):
                valid_format_for_date()
            else:
                print("Sorry, this is not a valid choice.")
        elif (month == 2 and isLeapYear):
            if (dateNum <= days_in_month[1]):
                valid_format_for_date()
            else:
                print("Sorry, this is not the correct way to do it.")
        
    
else:
    print("Not a valid format, please try again. \n" + 
    "Make sure to put eight integers only!")



