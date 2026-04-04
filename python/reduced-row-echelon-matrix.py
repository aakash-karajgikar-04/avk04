# FINDING THE REDUCED ROW ECHELON FORM OF A MATRIX:


import numpy as np

num_rows = int(input("Choose the number of rows for the matrix: "))
num_cols = int(input("Choose the number of columns for the matrix: "))

for i in range(0, num_rows, 1):
    for j in range(0, num_cols, 1):
        matrix_entries = float(input("Entry: "))
    
my_matrix = np.array(matrix_entries)

print(my_matrix[num_rows-1][num_cols-1])
