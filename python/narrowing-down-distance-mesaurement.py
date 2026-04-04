
# Using the Metric System:

MM_IN_CM = CM_IN_DM = DIM_IN_M = M_IN_DAM = DAM_IN_HM = HM_IN_KM = 10

'''
The acronym DIM represents "Decimeter", while the acronym DAM represents 
"Decameter". 
'''

def is_float(userInput):
    try:
        float(userInput)
        return True
    except ValueError:
        return False

numMillimeters = 0 

userInput = float(input("Enter a number of millimeters: \n"))

if is_float(userInput):
    if userInput < MM_IN_CM:
        print(f"You have entered {str(userInput)} millimeters.")
        # The number of millimeters is a single digit number
    elif userInput >= MM_IN_CM and userInput < CM_IN_DIM:
        # The number of millimeters is a two-digit number
        print("A")
    elif userInput >= CM_IN_DIM and userInput < DIM_IN_M:
        # The number of millimeters is a three-digit number
        print("B")
    elif userInput >= DIM_IN_M and userInput < M_IN_DAM:
        # The number of millimeters is a four-digit number
        print("C")
    elif userInput >= M_IN_DAM and userInput < DAM_IN_KM:
        # The number of millimeters is a five-digit number
        print("D")
else:
    print("Sorry, you have entered something invalid, try again please.")