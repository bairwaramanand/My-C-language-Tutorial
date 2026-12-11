/*
There is no fixed list of all C programs, 
but for learning C, the following programs are commonly 
asked in schools, colleges, and interviews.

1. Basic Programs
	Hello World
	Addition of two numbers
	Subtraction, Multiplication, Division
	Swap two numbers
	Find maximum of two numbers
	Find maximum of three numbers
	Check even/odd number
	Check positive/negative number
	Find largest among N numbers
	Calculate simple interest
2. Conditional Statement Programs (if, if-else)
	Check leap year
	Check voting eligibility
	Find grade from marks
	Check divisible by 5 and 11
	Find roots of quadratic equation
	Check character is vowel/consonant
	Check alphabet, digit, or special character
	Menu-driven calculator
3. Loop Programs (for, while, do-while)
	Print 1 to N
	Print N to 1
	Sum of first N natural numbers
	Multiplication table
	Factorial of a number
	Reverse a number
	Count digits in a number
	Sum of digits
	Product of digits
	Check palindrome number
	Check Armstrong number
	Check perfect number
	Check strong number
	Generate Fibonacci series
	Generate prime numbers
	Check prime number
	Find GCD/HCF
	Find LCM
4. Pattern Programs
	Star triangle
	Inverted triangle
	Pyramid pattern
	Diamond pattern
	Floyd's triangle
	Pascal's triangle
	Number triangle
	Character triangle
5. Array Programs
	Read and display array
	Find largest element
	Find smallest element
	Sum of array elements
	Average of array
	Sort array (Ascending)
	Sort array (Descending)
	Search element (Linear Search)
	Search element (Binary Search)
	Merge two arrays
	Reverse an array
	Delete an element
	Insert an element
6. String Programs
	Find string length
	Copy a string
	Concatenate two strings
	Compare two strings
	Reverse a string
	Check palindrome string
	Count vowels, consonants, digits
	Convert upper to lower case
	Convert lower to upper case
7. Function Programs
	Addition using function
	Factorial using function
	Prime check using function
	Fibonacci using function
	Recursive factorial
	Recursive Fibonacci
8. Pointer Programs
	Pointer basics
	Swap using pointers
	Array using pointers
	String using pointers
	Function with pointers
9. Structure Programs
	Student record
	Employee record
	Result processing system
	Nested structures
10. File Handling Programs
	Create file
	Write into file
	Read file
	Append data to file
	Copy one file to another
	Count characters, words, lines
11. Matrix Programs
	Matrix addition
	Matrix subtraction
	Matrix multiplication
	Matrix transpose
	Check symmetric matrix
12. Advanced Programs
	Student Result Management System
	Library Management System
	Banking System
	Employee Payroll System
	Inventory Management System
	Telephone Directory
	Tic-Tac-Toe Game
	Railway Reservation System
*/
/*================================================
*I. BASIC PROGRAMS
/*===============================================
	(1)   Hello World
	#include <stdio.h>
	int main()
	{
    	printf("Hello, World!");
    	return 0;
	}
	OUTPUT
	Hello, World!
--------------------------------
Process exited after 0.4223 seconds with return value 0
Press any key to continue . . .
=================================================
	(2)  Addition of two numbers

#include <stdio.h>
int main()
{
    int a, b, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    sum = a + b;

    printf("Sum = %d", sum);

    return 0;
}
	OUTPUT
Enter two numbers: 25 35
Sum = 60
--------------------------------
Process exited after 8.969 seconds with return value 0
Press any key to continue . . .
=================================================
	(3) Subtraction, Multiplication, Division
#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %.2f\n", (float)a / b);

    return 0;
}
	OUTPUT
Enter two numbers: 35 25
Subtraction = 10
Multiplication = 875
Division = 1.40

--------------------------------
Process exited after 11.52 seconds with return value 0
Press any key to continue . . .
=================================================
	(4)  Swap two numbers
#include <stdio.h>

int main()
{
    int a, b, temp;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

	printf("Before Swaping:\na=%d and b=%d\n",a,b);
    temp = a;
    a = b;
    b = temp;

    printf("After Swapping:\n");
    printf("a = %d\nb = %d", a, b);

    return 0;
}
	OUTPUT
Enter two numbers: 70 80
Before Swapping:
a=70 and b=80
After Swapping:
a = 80
b = 70
--------------------------------
Process exited after 7.038 seconds with return value 0
Press any key to continue . . .
	
=================================================
	(5) Find maximum of two numbers
#include <stdio.h>
int main()
{
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if(a > b)
        printf("%d is Maximum", a);
    else
        printf("%d is Maximum", b);

    return 0;
}
	OUTPUT
Enter two numbers: 10 20
20 is Maximum
--------------------------------
Process exited after 18.61 seconds with return value 0
Press any key to continue . . .
=================================================
	(6) Find maximum of three numbers
#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if(a >= b && a >= c)
        printf("%d is Maximum", a);
    else if(b >= a && b >= c)
        printf("%d is Maximum", b);
    else
        printf("%d is Maximum", c);

    return 0;
}
	OUTPUT
Enter three numbers: 25 35 20
35 is Maximum
--------------------------------
Process exited after 15.47 seconds with return value 0
Press any key to continue . . .
=================================================
	(7) Check even/odd number
#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num % 2 == 0)
        printf("Even Number");
    else
        printf("Odd Number");

    return 0;
}
	OUTPUT
Enter a number: 100
Even Number
----------------------
Enter a number: 91
Odd Number
-----------------	
=================================================
	(8) Check positive/negative number
#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if(num > 0)
        printf("Positive Number");
    else if(num < 0)
        printf("Negative Number");
    else
        printf("Zero");

    return 0;
}
	OUTPUT
Enter a number: 25
Positive Number
--------------------------------
Enter a number: 0.25
Zero
--------------------------------
Enter a number: -25
Negative Number
=================================================
	(9) Find largest among N numbers
#include <stdio.h>

int main()
{
    int n, i, num, max;

    printf("How many numbers? ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &max);

    for(i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(num > max)
            max = num;
    }

    printf("Largest Number = %d", max);

    return 0;
}
	OUTPUT
How many numbers? 5
Enter number 1: 25
Enter number 2: 10
Enter number 3: 5
Enter number 4: 30
Enter number 5: 4
Largest Number = 30
--------------------------------
=================================================
	(10) Calculate simple interest: Formula: SI = (P × R × T) / 100
#include <stdio.h>

int main()
{
    float p, r, t, si;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest: ");
    scanf("%f", &r);

    printf("Enter Time (Years): ");
    scanf("%f", &t);

    si = (p * r * t) / 100;

    printf("Simple Interest = %.2f", si);

    return 0;
}
	OUTPUT
Enter Principal Amount: 1100000
Enter Rate of Interest: 8.5
Enter Time (Years): 5.5
Simple Interest = 514250.00
total Amount=1614250.00
=================================================
11. Program to Calculate Compound Interest
#include <stdio.h>
#include <math.h>

int main()
{
    float p, r, t, amount, ci;

    printf("Enter Principal Amount: ");
    scanf("%f", &p);

    printf("Enter Rate of Interest (%%): ");
    scanf("%f", &r);

    printf("Enter Time (Years): ");
    scanf("%f Years", &t);

    amount = p * pow((1 + r / 100), t);
    ci = amount - p;

    printf("\nPrincipal Amount = %.2f", p);
    printf("\nTotal Amount = %.2f", amount);
    printf("\nCompound Interest = %.2f", ci);

    return 0;
}
OUTPUT
Enter Principal Amount: 1100000
Enter Rate of Interest (%): 8.5
Enter Time (Years): 5.5

Principal Amount = 1100000.00
Total Amount = 1722885.13
Compound Interest = 622885.13
=================================================
Conditional Statement Programs (if, if-else)
=================================================
	(1) Check leap year
#include <stdio.h>

int main() {
    int year;

    printf("Enter a year: ");
    scanf("%d", &year);

    if ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
        printf("%d is a Leap Year", year);
    else
        printf("%d is Not a Leap Year", year);

    return 0;
}
	OUTPUT
Enter a year: 2028
2028 is a Leap Year

Enter a year: 2027
2027 is Not a Leap Year
================================================
	(2) Check voting eligibility
#include <stdio.h>

int main() {
    int age;

    printf("Enter age: ");
    scanf("%d", &age);

    if (age >= 18)
        printf("Eligible for Voting");
    else
        printf("Not Eligible for Voting");

    return 0;
}
	OUTPUT
Enter age: 21
Eligible for Voting

Enter age: 17
Not Eligible for Voting
================================================
	(3) Find grade from marks
int main() {
    int marks;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90)
        printf("Grade A");
    else if (marks >= 80)
        printf("Grade B");
    else if (marks >= 70)
        printf("Grade C");
    else if (marks >= 60)
        printf("Grade D");
    else
        printf("Grade F");

    return 0;
}
	OUTPUT
Enter marks: 91
Grade A

Enter marks: 85
Grade B

Enter marks: 75
Grade C

Enter marks: 65
Grade D

Enter marks: 55
Grade F
================================================
	(4) Check divisible by 5 and 11
#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num % 5 == 0 && num % 11 == 0)
        printf("%d is divisible by both 5 and 11", num);
    else
        printf("%d is not divisible by both 5 and 11", num);

    return 0;
}
	OUTPUT
Enter a number: 55
55 is divisible by both 5 and 11

Enter a number: 60
60 is not divisible by both 5 and 11
================================================
	(5) Find roots of quadratic equation:ax^2 + bx + c = 0
	The discriminant is:D = b^2 - 4ac
	If D > 0, roots are real and different.
	If D = 0, roots are real and equal.
	If D < 0, roots are imaginary (complex).
----------------------------------------------------------
#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c, d, root1, root2;

    printf("Enter values of a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    d = b * b - 4 * a * c;

    if (d > 0) {
        root1 = (-b + sqrt(d)) / (2 * a);
        root2 = (-b - sqrt(d)) / (2 * a);
        printf("Roots are real and different\n");
        printf("Root1 = %.2f\nRoot2 = %.2f", root1, root2);
    }
    else if (d == 0) {
        root1 = -b / (2 * a);
        printf("Roots are real and equal\n");
        printf("Root = %.2f", root1);
    }
    else {
        printf("Roots are imaginary");
    }

    return 0;
}

	OUTPUT
Enter values of a, b and c: 1 -5 6
D=b^2 -4ac, Discriminant D = 1.00
If(D > 0):
Root1 (-b + sqrt(d)) / (2 * a)= 3.00
Root2 (-b - sqrt(d)) / (2 * a)= 2.00
Roots are real and different

Enter values of a, b and c: 3 6 3
D=b^2 -4ac, Discriminant D = 0.00
If(D == 0):
Root1 = -1.00
Root2 = -1.00
Roots are real and equal

Enter values of a, b and c: 1 2 5
D=b^2 -4ac, Discriminant D = -16.00
else (D < 0):
Roots are imaginary

================================================
	(6) Check character is vowel/consonant
#include <stdio.h>
int main()
{
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if (ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
        ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
    {
        printf("%c is a vowel.\n", ch);
    }
    else
    {
        printf("%c is a consonant.\n", ch);
    }
    return 0;
}
	OUTPUT
Enter a character: A
A is a vowel.

Enter a character: Z
Z is a consonant.

Enter a character: e
e is a vowel.

Enter a character: f
f is a consonant.
================================================
	(7) Check alphabet, digit, or special character
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z'))
    {
        printf("%c is an Alphabet.\n", ch);
    }
    else if (ch >= '0' && ch <= '9')
    {
        printf("%c is a Digit.\n", ch);
    }
    else
    {
        printf("%c is a Special Character.\n", ch);
    }

    return 0;
}
	OUTPUT
Enter a character: A
A is an Alphabet.

Enter a character: 7
7 is a Digit.

Enter a character: $
$ is a Special Character.
================================================
	(8) Menu-driven calculator
#include <stdio.h>
int main()
{
    int choice;
    float a, b;

    printf("MENU\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Exit\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice >= 1 && choice <= 4)
    {
        printf("Enter two numbers: ");
        scanf("%f %f", &a, &b);
    }

    switch (choice)
    {
        case 1:
            printf("Sum = %.2f\n", a + b);
            break;

        case 2:
            printf("Difference = %.2f\n", a - b);
            break;

        case 3:
            printf("Product = %.2f\n", a * b);
            break;

        case 4:
            if (b != 0)
                printf("Quotient = %.2f\n", a / b);
            else
                printf("Division by zero is not possible.\n");
            break;

        case 5:
            printf("Exiting program...\n");
            break;

        default:
            printf("Invalid choice.\n");
    }

    return 0;
}
	OUTPUT
MENU
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
Enter your choice: 1
Enter two numbers: 10 20
Sum = 30.00

MENU
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
Enter your choice: 2
Enter two numbers: 450 200
Difference = 250.00

MENU
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
Enter your choice: 3
Enter two numbers: 25 30
Product = 750.00

MENU
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
Enter your choice: 4
Enter two numbers: 100 5
Quotient = 20.00

MENU
1. Addition
2. Subtraction
3. Multiplication
4. Division
5. Exit
Enter your choice: 5
Exiting program...
================================================
3. Loop Programs (for, while, do-while)
================================================
	(1) Print 1 to N

	OUTPUT

----------------------------------------------------	
	(2) Print N to 1

	OUTPUT

----------------------------------------------------
	(3) Sum of first N natural numbers

	OUTPUT

----------------------------------------------------
	(4) Multiplication table

	OUTPUT

----------------------------------------------------
	(5) Factorial of a number

	OUTPUT

----------------------------------------------------
	(6) Reverse a number

	OUTPUT

----------------------------------------------------
	(7) Count digits in a number

	OUTPUT

----------------------------------------------------
	(8) Sum of digits

	OUTPUT

----------------------------------------------------
	(9) Product of digits

	OUTPUT

----------------------------------------------------
	(10) Check palindrome number

	OUTPUT

----------------------------------------------------
	(11) Check Armstrong number

	OUTPUT

----------------------------------------------------
	(12) Check perfect number

	OUTPUT

----------------------------------------------------
	(13) Check strong number

	OUTPUT

----------------------------------------------------
	(14) Generate Fibonacci series

	OUTPUT

----------------------------------------------------
	(15) Generate prime numbers

	OUTPUT

----------------------------------------------------
	(16) Check prime number

	OUTPUT

----------------------------------------------------
	(17) Find GCD/HCF

	OUTPUT

----------------------------------------------------
	(18) Find LCM


	OUTPUT

----------------------------------------------------
=================================================
1. Convert Decimal to Octal & Hexadecimal Numbers
#include <stdio.h>
#include <conio.h>

void main()
{
	int a;
	printf("Enter an int value\n");
	scanf("%d", &a);
	printf("Desimal to Octal Number %o\n: ",a);
	printf("Desimal to Hexadecimal Number %x\n: ",a);
	return 0;
}

/*OUTPUR
Enter an int value
25
Desimal to Octal Number 31
: Desimal to Hexadecimal Number 19
*/
/*======================================================
2. Printing ASCII Value of char Input
#include <stdio.h>
#include <conio.h>

void main()
{
	char a;

	printf("Print ASCII Vaule of characters values\n");
	scanf("%c",&a);
	
	printf("Print ASCII Vaule of characters: %d :",a);	
	
	return 0;
}

OUTPUT
Print ASCII Vaule of characters values: a
Print ASCII Vaule of characters: 97 

Print ASCII Vaule of characters values: z
Print ASCII Vaule of characters: 122 :
-------------------------------------------
Print ASCII Vaule of characters values: A
Print ASCII Vaule of characters: 65 

Print ASCII Vaule of characters values: Z
Print ASCII Vaule of characters: 90 :
--------------------------------
*/
/*======================================================*/
/*3. Sum of two float Numbers
#include <stdio.h>
#include <conio.h>

main()
{
	float a,b,c;

	printf("Enter two float numbers\n ");
	scanf("%f%f",&a,&b);
	c=a+b;
	
	printf("\nSum of %.2f and %.2f is %.2f",a,b,c);	
	
	return 0;
}
output
Enter two float numbers
 20.30 30.50
Sum of 20.30 and 30.50 is 50.80
--------------------------------
======================================================*/
/*Addition, Subtraction, Multiplication, Division of two numbers
#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, d, e, f, g;

    printf("Enter two float numbers:\n");
    scanf("%f %f", &a, &b);

    c = a + b;
    d = a - b;
    e = a * b;
    f = a / b;
    g = fmod(a, b);

    printf("\nAddition of %.2f and %.2f = %.2f", a, b, c);
    printf("\nSubtraction %.2f and %.2f = %.2f",  a, b, d);
    printf("\nMultiplication %.2f and %.2f = %.2f",  a, b, e);
    printf("\nDivision %.2f and %.2f = %.2f",  a, b, f);
    printf("\nRemainder %.2f and %.2f = %.2f",  a, b, g);

    return 0;
}

OUTPUT
Enter two float numbers:
50.3 25.2

Addition of 50.30 and 25.20 = 75.50
Subtraction 50.30 and 25.20 = 25.10
Multiplication 50.30 and 25.20 = 1267.56
Division 50.30 and 25.20 = 2.00
Remainder 50.30 and 25.20 = 25.10
--------------------------------
Process exited after 14.09 seconds with return value 0
Press any key to continue . . .
========================================
/*Use of Conditional Operatpr/Ternary Operator
#include <stdio.h>
#include <conio.h>
main()
{
	int a, b;
	printf("Enter two numbers: ");
	scanf("%d %d",&a,&b);
	printf("\nIf Num=%d is >= Num=%d\n",a, b);
	a>=b?printf("False\n"):printf("True\n");
}

OUTPUT
Enter two numbers: 30 20
If Num=30 is >= Num=20
False
--------------------------------
Process exited after 5.514 seconds with return value 0
Press any key to continue . . .
==========================================================
Max of two numbers
#include <stdio.h>
#include <conio.h>
main(){
	int a,b,max;
	for(int i=0; i<3; i++){
		printf("\nEnter two integer numbers\n");
		scanf("%d %d",&a, &b);
		(a==b)?printf("%d = %d", a,b):(a>b)?printf("%d is Greater",a):printf("%d is greater",b);		
	}
	
	return 0;
}
OUTPUT
Enter two integer numbers
34 34
34 = 34
Enter two integer numbers
35 34
35 is Greater
Enter two integer numbers
35 36
36 is greater
--------------------------------
Process exited after 36.93 seconds with return value 0
Press any key to continue . . .
======================================================================
/*Max of three numbers
#include <stdio.h>
#include <conio.h>
main(){
	int a,b,c,d,max;
	for(int i=0; i<3; i++){
		printf("\nEnter three integer numbers\n");
		scanf("%d %d %d",&a, &b, &c);
		d=a>b?a:b;
		max=c>d?c:d;
		printf("Max number out of %d, %d, %d is %d\n",a,b,c,max);		
	}
	
	return 0;
}

OUTPUT
Enter three integer numbers
23 45 67
Max number out of 23, 45, 67 is 67

Enter three integer numbers
50 25 60
Max number out of 50, 25, 60 is 60

Enter three integer numbers
50 70 30
Max number out of 50, 70, 30 is 70

--------------------------------
Process exited after 99.32 seconds with return value 0
Press any key to continue . . .
=========================================================
/*Max of three numbers
#include <stdio.h>
#include <conio.h>
main(){
	int a,b,c,d,max;
	for(int i=0; i<3; i++){
		printf("\nEnter three integer numbers\n");
		scanf("%d %d %d",&a, &b, &c);
		max=a>b?(a>c?a:c):(b>c?b:c);

		printf("Max number out of %d, %d, %d is %d\n",a,b,c,max);		
	}
	
	return 0;
}

OUTPUT

Enter three integer numbers
35 25 24
Max number out of 35, 25, 24 is 35

Enter three integer numbers
35 36 30
Max number out of 35, 36, 30 is 36

Enter three integer numbers
36 37 38
Max number out of 36, 37, 38 is 38

--------------------------------
Process exited after 77.2 seconds with return value 0
Press any key to continue . . .
=========================================================
Max number out of many numbers.
#include <stdio.h>

int main()
{
    int n, i, num, max;

    printf("How many numbers do you want to enter? ");
    scanf("%d", &n);

    printf("Enter number 1: ");
    scanf("%d", &max);

    for(i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &num);

        if(num > max)
            max = num;
    }

    printf("\nMaximum number = %d\n", max);

    return 0;
}
OUTPUT:
How many numbers do you want to enter? 5
Enter number 1: 25
Enter number 2: 30
Enter number 3: 35
Enter number 4: 40
Enter number 5: 45

Maximum number = 45

--------------------------------
Process exited after 15.62 seconds with return value 0
Press any key to continue . . .
==========================================================
DEMO OF LOGICAL OPERATOR && (AND)
#include <stdio.h>

int main()
{
    int marks[8] = {30, 35, 45, 55, 65, 75, 85, 95};
    char *grade;
    int i;

	printf("----------------------\n");
    printf("Index\tMarks\tGrade\n");
    printf("----------------------\n");

    for(i = 0; i < 8; i++)
    {
        if(marks[i] < 33)
            grade = "E";
        else if(marks[i] < 40)
            grade = "D";
        else if(marks[i] < 50)
            grade = "C2";
        else if(marks[i] < 60)
            grade = "C1";
        else if(marks[i] < 70)
            grade = "B2";
        else if(marks[i] < 80)
            grade = "B1";
        else if(marks[i] < 90)
            grade = "A2";
        else
            grade = "A1";

        printf("%d\t%d\t%s\n", i+1, marks[i], grade);
    }

    return 0;
}

OUTPUT
----------------------
Index   Marks   Grade
----------------------
1       30      E
2       35      D
3       45      C2
4       55      C1
5       65      B2
6       75      B1
7       85      A2
8       95      A1
--------------------------------
Process exited after 1.064 seconds with return value 0
Press any key to continue . . .