
import datetime

import calendar

import numpy

import pytz

year = int(input("Choose a year: "))
month = 1 # int(input("Choose a month: "))
dateNum = 1 # int(input("Choose a day within the month: "))
weeksInYr = 52

# monthName = datetime.date(year, month, dateNum).strftime("%b")

# dateFormatNums = f"{month:02}/{dateNum:02}/{year:04}"

# dateFormatMthName = f"{monthName} {dateNum}, {year}"

days_of_week = [
    "Sunday",
    "Monday",
    "Tuesday",
    "Wednesday",
    "Thursday",
    "Friday",
    "Saturday",
] # Days of the week are fully named

month_boundaries = [31, 59, 90, 121, 152, 182, 213, 244, 274, 305, 335, 365]

for i in range(1, len(month_boundaries)):
    month_boundaries_for_leap_years = month_boundaries[i] + 1

print(month_boundaries_for_leap_years)

'''
for t in days_of_week:
    print(t) 
    
for n in range(len(days_of_week)):
    print(days_of_week[n])
    
Both of these syntaxes in a for loop actually execute the same thing. However,
the second one is more complicated, because, in both places, the first line of 
code, the for loop, and inside the for loop, there is more work that would need 
to be done compared to the upper syntax. However, the second syntax actaully 
EXPLAINS to a code reader what is actually being done in more detail! Also, the 
bottom code is what is used for lower-level programming languages, like C++,
and C#, where we will need to write more code.

Basically speaking, the second "regular for loop", compared to the first
"for-each" loop, is more intricate, yet elaborate.
'''

chosenDay = int(input(f"Choose a number from 0 to {len(days_of_week) - 1}: "))

yearStartDate = datetime.date(year, 1, 1)

nthDayInYr = int(datetime.date(year, month, dateNum).strftime("%j"))

nthWkDayInYr = int(input("Choose a position: "))

''' 
This is for generating a text after a number, like, 
1st, 2nd, 3rd, 4th, 5th, etc.
'''

def posiNum(n, nth):
    print(f"January {n}{nth}")

def mod_nth_day_in_yr(remainder):
    remainder = nthDayInYr % 7
    if (remainder == 0):
        posiNum("7", "th")
    elif (remainder == 1):
        posiNum(remainder, "st")
    elif (remainder == 2):
        posiNum(remainder, "nd")
    elif (remainder == 3):
        posiNum(remainder, "rd")
    else:
        posiNum(remainder, "th")

# Design a program that lets a user choose a day of the week and a number from 0 to 52

def nth_day_in_yr_mod_ten(suffix):
    print(f"The {nthDayInYr}{suffix} day of the year is on {datetime.date(year, month, dateNum)}")

def finding_day_of_start_date(index):
    
    # print(yearStartDate.strftime("%w")) # Displays "Friday"
    
    # chosenDay - int(yearStartDate.strftime("%w")) - IMPORTANT FOR INSIDE THIS FUNCTION!
    print(nthWkDayInYr * len(days_of_week) + chosenDay - int(yearStartDate.strftime("%w")))
    
    if (nthDayInYr % 10 == 1):
        nth_day_in_yr_mod_ten("st")
    elif (nthDayInYr % 10 == 2):
        nth_day_in_yr_mod_ten("nd")
    elif (nthDayInYr % 10 == 3): 
        nth_day_in_yr_mod_ten("rd")
    else:
        nth_day_in_yr_mod_ten("th")
    
    
    '''
    if yearStartDate.strftime("%A") == days_of_week[index]:
        print(days_of_week[index])
    else:
        print("Different start day of the year.")
    '''

def main_component_of_program():
    pass
    """
    if (chosenDay >= 0
    and chosenDay <= len(days_of_week) - 1
    and positionOfDay <= weeksInYear):
        print(f"The {positionOfDay}th {days_of_week[chosenDay]} of the year" +
        f" {year} falls on a particular date (very difficult!).")
    elif not(int(chosenDay)) or float(chosenDay):
        print("Sorry, you must pick an integer form 0 to 6. Try Again.")
    else:
        print("Sorry, you must pick an integer form 0 to 6. Try Again.")
    """
    
def get_weekday_name(weekday_number):
    if 0 <= weekday_number <= len(days_of_week) - 1:
        return calendar.day_name[weekday_number - 1]
    else: 
        return "Invalid number."

print(f"The {chosenDay}th day of the week is {get_weekday_name(chosenDay)}.")

# finding_day_of_start_date(3)

# mod_nth_day_in_yr(3)

nthDayInYr = nthWkDayInYr * 7 + chosenDay
# + (chosenDay - int(datetime.date(year, month, dateNum).strftime("%w")))

nthWkDayInYr -= 1

def respondingToMonth():
    nthDayInYr = input("Enter a position of day: ")
    print(nthDayInYr)

# month_boundaries = [31, 59, 90, 121, 152, 182, 213, 244, 274, 305, 335, 365]



if nthDayInYr in range(1, 31): # January
    respondingToMonth()
elif nthDayInYr in range(32, 59): # February
    if (year % 4 == 0 and year % 100 != 0 or year % 400 == 0):
        respondingToMonth()
    else:
        respondingToMonth()
elif nthDayInYr in range(60, 90): # March
    respondingToMonth()
elif nthDayInYr in range(92, 121): # April
    respondingToMonth()
elif nthDayInYr in range(122, 152): # May
    respondingToMonth()
elif nthDayInYr in range(153, 182): # June
    respondingToMonth()
elif nthDayInYr in range(183, 213): # July
    respondingToMonth()
elif nthDayInYr in range(214, 244): # August
    respondingToMonth()
elif nthDayInYr in range(245, 274): # September
    respondingToMonth()
elif nthDayInYr in range(275, 305): # October
    respondingToMonth()
elif nthDayInYr in range(306, 335): # November
    respondingToMonth()
elif nthDayInYr in range(336, 365): # December
    respondingToMonth()
else:
    print("Not a valid day in the year.")

    
    
    
    

if (month == 4 or month == 6 or month == 9 or month == 11):
    dateNum = nthDayInYr % 30
elif (month == 2):
    if (year % 4 == 0):
        dateNum = nthDayInYr % 29
    else:
        dateNum = nthDayInYr % 28
else:
    dateNum = nthDayInYr % 31


'''
print(f"The {nthWkDayInYr}th {get_weekday_name(chosenDay)}", 
f"in the year {year} is on {datetime.date(year, month, dateNum)}.")
'''

print(month)

# print(f"Find out the date of the {chosenDay}th {days_of_week[5]} in the year {year}.")

