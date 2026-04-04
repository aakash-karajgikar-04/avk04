

nums = []

for x in range(1, 101):
    nums.append(x)

'''
for i in nums:
    if (i != 4):
        print(i, end=" \n")
'''

def check_digit_in_string(number_string, digit):
    return digit in number_string

num_str = "0123456789"

tens_digit_num_str = num_str + "0"

for e in range(10):
    print(tens_digit_num_str)

digit_to_check = "4"

num_str = num_str.replace(digit_to_check, "")

if check_digit_in_string(num_str, digit_to_check):
    print("This digit should not be present.")
else:
    for i in num_str:
        print(i)



