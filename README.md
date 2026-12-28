# C-project-
What This Project Does?
This project is a simple C language program that takes a set of integer numbers from the user and performs different operations on them.
The program stores all the entered numbers in an original array and separates them into two different arrays: one for even numbers and another for odd numbers. It also counts how many numbers are positive, negative and zero.
After processing all the numbers, the program displays the original array, separated even and odd numbers, and their respective counts.
1. Header File: #include <stdio.h> allows us to use printf() and scanf().
2. Main Function: int main() is the starting point of the program.
3. Variables and Arrays: Three arrays are created. The original array stores all numbers, the even array stores even numbers, and the odd array stores odd numbers.
4. Getting Input: scanf() takes the number of elements from the user and stores it in n.
5. Checking Array Size: The if condition checks whether the array size is between 1 and 100. If it is invalid, the program stops.
6. For Loop: The for loop reads all the numbers one by one and stores them in the original array.
7. Separating Even and Odd Numbers: The modulus operator % checks the remainder after dividing a number by 2. If the remainder is 0, it is even; otherwise, it is odd.
8. Counting Positive, Negative and Zero: The if-else condition checks whether each number is positive, negative or zero and increases the corresponding counter.
9. Displaying Original Array: Prints all the numbers entered by the user.
10. Displaying Even Elements: Prints all the even numbers stored in the even array.
11. Displaying Odd Elements: Prints all the odd numbers stored in the odd array.
12. Displaying Counts: Prints the total even, odd, positive, negative and zero counts.
13. Ending the Program: return 0; indicates that the program has finished successfully. 
