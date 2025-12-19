📌 Program 1: String Length Finder
Objective

To calculate the length of a string entered by the user without counting the newline character inserted by input functions.

Methodology

The string is read using fgets()

The newline character is removed using strcspn()

The length is calculated using strlen()

Sample Output
length: ComputerScience
15

📌 Program 2: Cube of Elements in 2D Array
Objective

To read elements of a square matrix and print the cube of each element using a function and pointer to a 2D array.

Methodology

The user inputs the size and elements of the array

A function receives the array using a pointer

Each element is cubed and displayed

Sample Output
Enter array's size: 2

Enter array elements:
a[0][0] = 2
a[0][1] = 3
a[1][0] = 4
a[1][1] = 5

Cubes of all elements:
8 27
64 125

🛠 Compilation & Execution

Use a standard C compiler such as GCC.

Compile
gcc filename.c -o output

Execute
./output


Replace filename.c with the actual program file name.

📚 Technologies Used

Programming Language: C

Compiler: GCC

Concepts:

Strings

Arrays

Pointers

Functions

🎓 Academic Use

This repository is intended for:

C Programming Practicals

Lab Assignments

Learning basic C concepts
