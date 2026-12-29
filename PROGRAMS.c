// 🔰 LEVEL 1: BASIC PROGRAMS (1–50)
// 🟢 Basic Input/Output

// 1. Print Hello World
#include <stdio.h>
int main()
{
    printf("Hello World\n");
    return 0;
}

// 2. Print your name
#include <stdio.h>
int main()
{
    printf("name\n");
    return 0;
}

// 3. Add two numbers
#include <stdio.h>
int main()
{
    int a, b, sum;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    sum = a + b;
    printf("Sum = %d\n", sum);
    return 0;
}

// 4. Subtract two numbers
#include <stdio.h>
int main()
{
    int a, b, diff;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    diff = a - b;
    printf("Difference = %d\n", diff);
    return 0;
}

// 5. Multiply two numbers
#include <stdio.h>
int main()
{
    int a, b, product;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    product = a * b;
    printf("Product = %d\n", product);
    return 0;
}

// 6. Divide two numbers
#include <stdio.h>
int main()
{
    int a, b, quotient;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    quotient = a / b;
    printf("Quotient = %d\n", quotient);
    return 0;
}

// 7. Find remainder
#include <stdio.h>
int main()
{
    int a, b, remainder;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    remainder = a % b;
    printf("Remainder = %d\n", remainder);
    return 0;
}

// 8. Swap two numbers (with temp)
#include <stdio.h>
int main()
{
    int a, b, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    temp = a;
    a = b;
    b = temp;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}

// 9. Swap two numbers (without temp)
#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}

// 10. Convert Celsius to Fahrenheit
#include <stdio.h>
int main()
{
    float celsius, fahrenheit;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);
    fahrenheit = (celsius * 9 / 5) + 32;
    printf("Temperature in Fahrenheit: %.2f\n", fahrenheit);
    return 0;
}

// 🟢 Conditional Statements

// Check even or odd
#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num % 2 == 0)
    {
        printf("%d is even\n", num);
    }
    else
    {
        printf("%d is odd\n", num);
    }
    return 0;
}

// Check positive, negative or zero
#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num > 0)
    {
        printf("%d is positive\n", num);
    }
    else if (num < 0)
    {
        printf("%d is negative\n", num);
    }
    else
    {
        printf("The number is zero\n");
    }
    return 0;
}

// Find largest of two numbers

#include <stdio.h>
int main()
{
    int a, b;

    printf("enter the number : ");
    scanf("%d", &a);
    printf("enter the number : ");
    scanf("%d", &b);

    if (a > b)
    {
        printf("a = %d is largest...", a);
    }
    else
    {
        printf("b = %d is largest...", b);
    }
    return 0;
}

// Find largest of three numbers

#include <stdio.h>
int main()
{
    int a, b, c;

    printf("enter the number : ");
    scanf("%d", &a);
    printf("enter the number : ");
    scanf("%d", &b);
    printf("enter the number : ");
    scanf("%d", &c);

    if (a > b && a > c)
    {
        printf("a = %d is largest...", a);
    }
    else if (b > a && b > c)
    {
        printf("b = %d is largest...", b);
    }
    else
    {
        printf("c = %d is largest...", c);
    }
    return 0;
}

// Check leap year

#include <stdio.h>
int main()
{
    int year;

    printf("enter the year : ");
    scanf("%d", &year);

    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
    {
        printf("year is leap year....");
    }
    else
    {
        printf("year is not leap year....");
    }

    return 0;
}

// Check vowel or consonant

#include <stdio.h>
int main()
{
    char ch;

    printf("enter the alphabet : ");
    scanf("%c", &ch);

    switch (ch)
    {
    case 'a':
    case 'e':
    case 'i':
    case 'o':
    case 'u':
    case 'A':
    case 'E':
    case 'I':
    case 'O':
    case 'U':
        printf("ALPHABET IS VOWEL.....\n");
        break;
    default:
        printf("ALPHABET IS CONSONENT.....\n");
        break;
    }
    return 0;
}

// Check alphabet or digit

#include <stdio.h>
int main()
{
    char ch;

    printf("enter the alphabet : ");
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z' || ch >= 'a' && ch <= 'z')
    {
        printf("CHARACTER IS ALPHABET...");
    }
    if (ch >= '0' && ch <= '9')
    {
        printf("CHARACTER IS DIGIT...");
    }

    return 0;
}

// Find smallest of three numbers

#include <stdio.h>
int main()
{
    int a, b, c;

    printf("enter the number : ");
    scanf("%d", &a);
    printf("enter the number : ");
    scanf("%d", &b);
    printf("enter the number : ");
    scanf("%d", &c);

    if (a > b)
    {
        if (b > c)
        {
            printf("c = %d is smallest...", c);
        }
        else
        {
            printf("b = %d is smallest...", b);
        }
    }
    else if (b > a)
    {
        if (a > c)
        {
            printf("c = %d is smallest...", c);
        }
        else
        {
            printf("a = %d is smallest...", a);
        }
    }
    else
    {
        if (a > b)
        {
            printf("b = %d is smallest...", b);
        }
        else
        {
            printf("a = %d is smallest...", a);
        }
    }
    return 0;
}

// Grade calculator

#include <stdio.h>
int main()
{
    int choice;
    while (1)
    {
        printf("\n-------------- detail's ---------------\n");
        printf("1. calculate marks..\n");
        printf("2. quit..\n");
        scanf("%d", &choice);
        switch (choice)
        {
        case 1:
            float sub_1, sub_2, sub_3, sub_4, total = 0, percentage;

            printf("enter the subject 1 marks : ");
            scanf("%f", &sub_1);
            printf("enter the subject 2 marks : ");
            scanf("%f", &sub_2);
            printf("enter the subject 3 marks : ");
            scanf("%f", &sub_3);
            printf("enter the subject 4 marks : ");
            scanf("%f", &sub_4);

            total = sub_1 + sub_2 + sub_3 + sub_4;

            percentage = total / 4.0;

            printf("result = %0.2f", percentage);

            if (percentage >= 95.0)
            {
                printf("\ndesignation....");
            }
            else if (percentage >= 80.0)
            {
                printf("\nfirst class....");
            }
            else if (percentage >= 60.0)
            {
                printf("\nsecond class....");
            }
            else if (percentage >= 35.0)
            {
                printf("\npass class....");
            }
            else
            {
                printf("\nfail....");
            }
            break;
        case 2:
            printf("\nthank you....\n");
            return 0;
        default:
            printf("invalid choice....\n");
            break;
        }
    }
}

// Simple calculator using switch

#include <stdio.h>
int main()
{
    printf("\n-------------- calculator ---------------\n");

    int choice, a, b;
    while (1)
    {
        printf("\n-------------- detail's ---------------\n");
        printf("1. addition..\n");
        printf("2. subtraction..\n");
        printf("3. multiplication..\n");
        printf("4. division..\n");
        printf("5. Modulo ..\n");
        printf("6. quit..\n");
        scanf("%d", &choice);
        if (!(choice >= 6 || choice < 1))
        {
            printf("enter the number : ");
            scanf("%d", &a);
            printf("enter the number : ");
            scanf("%d", &b);
        }
        switch (choice)
        {
        case 1:
            printf("answer = %d\n", (a + b));
            break;
        case 2:
            printf("answer = %d\n", (a - b));
            break;
        case 3:
            printf("answer = %d\n", (a * b));
            break;
        case 4:
            if (b != 0)
            {
                printf("answer = %d\n", (a / b));
            }
            else
            {
                printf("can't divide by zero...\n");
            }
            break;
        case 5:
            printf("answer = %d\n", (a % b));
            break;
        case 6:
            printf("\nthank you....\n");
            return 0;
        default:
            printf("invalid choice....\n");
            break;
        }
    }
}

// 🟢 Loops

// Print numbers 1 to N

#include <stdio.h>
int main()
{
    int i = 1, n;
    printf("enter the number : ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("  %d  ", i);
    }

    return 0;
}

// Print N to 1

#include <stdio.h>
int main()
{
    int i = 1, n;
    printf("enter the number : ");
    scanf("%d", &n);

    for (i = n; i >= 1; i--)
    {
        printf("  %d  ", i);
    }

    return 0;
}

// Sum of first N numbers

#include <stdio.h>
int main()
{
    int i = 1, n, sum = 0;
    printf("enter the number : ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        sum += i;
    }

    printf("sum =  %d  ", sum);

    return 0;
}

// Factorial of number

#include <stdio.h>

int fact(int n)
{
    if (n == 1 || n == 0)
        return 1;
    else
        return n * fact(n - 1);
}

int main()
{
    int n, result;

    printf("enter the number : ");
    scanf("%d", &n);

    result = fact(n);

    printf("factorial = %d ", result);
    return 0;
}

// Multiplication table

#include <stdio.h>
int main()
{
    int n;

    printf("enter the number : ");
    scanf("%d", &n);

    for (int i = 1; i <= 10; i++)
    {
        printf("%d * %d = %d\n", n, i, (n * i));
    }
    return 0;
}

// Reverse a number

#include <stdio.h>
int main()
{
    int n, rev = 0, rem;

    printf("enter the number : ");
    scanf("%d", &n);

    while (n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    printf("answer = %d", rev);
    return 0;
}

// Palindrome number

#include <stdio.h>
int main()
{
    int n, rev = 0, rem, ori;

    printf("enter the number : ");
    scanf("%d", &n);

    ori = n;

    while (n > 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    if (ori == rev)
    {
        printf("palindrome number....");
    }
    else
    {
        printf("not palindrome number....");
    }

    return 0;
}

// Armstrong number

#include <stdio.h>
int power(int base, int power)
{
    int answer = 1;
    for (int i = 1; i <= power; i++)
    {
        answer = answer * base;
    }
    return answer;
}
int main()
{
    int n, rem, ori, digit = 0, is_armstrong = 0;

    printf("enter the number : ");
    scanf("%d", &n);

    ori = n;

    while (n > 0)
    {
        digit++;
        n = n / 10;
    }
    n = ori;
    while (n > 0)
    {
        rem = n % 10;
        is_armstrong = is_armstrong + power(rem, digit);
        n = n / 10;
    }

    if (ori == is_armstrong)
    {
        printf("armstrong number....");
    }
    else
    {
        printf("not armstrong number....");
    }

    return 0;
}

// Count digits

#include <stdio.h>
int main()
{
    int n, digit = 0;

    printf("enter the number : ");
    scanf("%d", &n);

    while (n > 0)
    {
        digit++;
        n = n / 10;
    }
    printf("digit = %d ", digit);

    return 0;
}

// Sum of digits

#include <stdio.h>
int main()
{
    int n, sum = 0, rem;

    printf("enter the number : ");
    scanf("%d", &n);

    while (n > 0)
    {
        rem = n % 10;
        sum += rem;
        n = n / 10;
    }
    printf("sum of digit = %d ", sum);

    return 0;
}

// 🟢 Patterns

// 31–40. Star patterns (10 types)

// 1. Square Pattern

// * * * * *
// * * * * *
// * * * * *
// * * * * *
// * * * * *

#include <stdio.h>
int main()
{
    int row, column;

    printf("enter the rows : ");
    scanf("%d", &row);
    printf("enter the columns : ");
    scanf("%d", &column);

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= column; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
    return 0;
}

// 2. Right-Angled Triangle

// *
// * *
// * * *
// * * * *
// * * * * *

#include <stdio.h>
int main()
{
    int row;

    printf("enter the number of rows : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
    return 0;
}

// 3. Inverted Right-Angled Triangle

// * * * * *
// * * * *
// * * *
// * *
// *

#include <stdio.h>
int main()
{
    int row;

    printf("enter the number of rows : ");
    scanf("%d", &row);

    for (int i = row; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
    return 0;
}

// 4. Left-Aligned Inverted Triangle
// * * * * *
//   * * * *
//     * * *
//       * *
//         *

#include <stdio.h>
int main()
{
    int row;

    printf("enter the number of rows : ");
    scanf("%d", &row);

    for (int i = row; i >= 1; i--)
    {
        for (int k = row - 1; k >= i; k--)
        {
            printf("   ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
    return 0;
}

// 5. Right-Angled Triangle (Right Side)
//         *
//       * *
//     * * *
//   * * * *
// * * * * *

#include <stdio.h>
int main()
{
    int row;

    printf("enter the number of rows : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int k = row; k >= i; k--)
        {
            printf("   ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf(" * ");
        }
        printf("\n");
    }
    return 0;
}

// 6. Pyramid Pattern
//     *
//    * *
//   * * *
//  * * * *
// * * * * *

#include <stdio.h>
int main()
{
    int row;

    printf("enter the number of rows : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int k = row; k >= i; k--)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}

// 7. Inverted Pyramid
// * * * * *
//  * * * *
//   * * *
//    * *
//     *

#include <stdio.h>
int main()
{
    int row;

    printf("enter the number of rows : ");
    scanf("%d", &row);

    for (int i = row; i >= 1; i--)
    {
        for (int k = row; k >= i; k--)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf(" *");
        }
        printf("\n");
    }
    return 0;
}

// 8. Diamond Pattern
//     *
//    * *
//   * * *
//  * * * *
// * * * * *
//  * * * *
//   * * *
//    * *
//     *

#include <stdio.h>
int main()
{
    int row;

    printf("enter the number of rows : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int k = row; k >= i; k--)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    for (int i = row - 1; i >= 1; i--)
    {
        for (int k = row; k >= i; k--)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    return 0;
}

// 9. Hollow Square
// * * * * *
// *       *
// *       *
// *       *
// * * * * *

#include <stdio.h>
int main()
{
    int row, column;

    printf("enter the rows : ");
    scanf("%d", &row);
    printf("enter the columns : ");
    scanf("%d", &column);

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= column; j++)
        {
            if (i == 1 || j == 1 || i == row || j == column)
            {
                printf(" * ");
            }
            else
            {
                printf("   ");
            }
        }
        printf("\n");
    }
    return 0;
}

// 10. Hollow Right-Angled Triangle
// *
// * *
// *   *
// *     *
// * * * * *

#include <stdio.h>
int main()
{
    int row;

    printf("enter the number of rows : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            if (j == 1 || j == i || i == row)
            {
                printf(" * ");
            }
            else
            {
                printf("   ");
            }
        }
        printf("\n");
    }
    return 0;
}

// 41–45. Number patterns (5 types)

// 1. Increasing Number Triangle
// 1
// 1 2
// 1 2 3
// 1 2 3 4
// 1 2 3 4 5

#include <stdio.h>
int main()
{
    int row;

    printf("enter the rows you want : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}

// 2. Repeated Number Triangle
// 1
// 2 2
// 3 3 3
// 4 4 4 4
// 5 5 5 5 5

#include <stdio.h>
int main()
{
    int row;

    printf("enter the rows you want : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }
        printf("\n");
    }
    return 0;
}

// 3. Inverted Number Triangle
// 1 2 3 4 5
// 1 2 3 4
// 1 2 3
// 1 2
// 1

#include <stdio.h>
int main()
{
    int row;

    printf("enter the rows you want : ");
    scanf("%d", &row);

    for (int i = row; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
    return 0;
}

// 4. Floyd's Triangle
// 1
// 2 3
// 4 5 6
// 7 8 9 10
// 11 12 13 14 15

#include <stdio.h>
int main()
{
    int row, count = 1;

    printf("enter the rows you want : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", count);
            count++;
        }
        printf("\n");
    }
    return 0;
}

// 5. Number Pyramid
//         1
//       1 2 1
//     1 2 3 2 1
//   1 2 3 4 3 2 1
// 1 2 3 4 5 4 3 2 1

#include <stdio.h>
int main()
{
    int row;

    printf("enter the rows you want : ");
    scanf("%d", &row);

    for (int i = 1; i <= row; i++)
    {
        for (int k = row; k > i; k--)
        {
            printf("  ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        for (int j = i - 1; j >= 1; j--)
        {
            if (i == 1)
            {
                printf("  ");
            }
            else
            {
                printf("%d ", j);
            }
        }

        printf("\n");
    }
    return 0;
}

// 46–50. Character patterns (5 types)

// 46. Increasing Alphabet Triangle
// A
// A B
// A B C
// A B C D
// A B C D E

#include <stdio.h>
int main()
{
    char ch = 'A';
    int rows;

    printf("enter the number of rows you want : ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++)
    {
        ch = 'A';
        for (int j = 1; j <= i; j++)
        {
            printf("%c ", ch);
            ch++;
        }

        printf("\n");
    }
    return 0;
}

// 47. Repeated Alphabet Triangle
// A
// B B
// C C C
// D D D D
// E E E E E
#include <stdio.h>
int main()
{
    char ch = 'A';
    int rows;

    printf("enter the number of rows you want : ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%c ", ch);
        }
        ch++;
        printf("\n");
    }
    return 0;
}

// 48. Continuous Alphabet Triangle
// A
// B C
// D E F
// G H I J
// K L M N O

#include <stdio.h>
int main()
{
    char ch = 'A';
    int rows;

    printf("enter the number of rows you want : ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%c ", ch);
            ch++;
        }

        printf("\n");
    }
    return 0;
}

// 49. Inverted Alphabet Triangle
// A B C D E
// A B C D
// A B C
// A B
// A

#include <stdio.h>
int main()
{
    char ch = 'A';
    int rows;

    printf("enter the number of rows you want : ");
    scanf("%d", &rows);

    for (int i = rows; i >= 1; i--)
    {
        ch = 'A';
        for (int j = 1; j <= i; j++)
        {
            printf("%c ", ch);
            ch++;
        }

        printf("\n");
    }
    return 0;
}

// 50. Alphabet Pyramid
//         A
//       A B A
//     A B C B A
//   A B C D C B A
// A B C D E D C B A

#include <stdio.h>
int main()
{
    char ch = 'A';
    int rows;

    printf("enter the number of rows you want : ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++)
    {
        ch = 'A';
        for (int k = rows; k >= i; k--)
        {
            printf("  ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("%c ", ch);
            ch++;
        }
        ch = 'A' + i - 2;

        for (int j = i - 1; j >= 1; j--)
        {
            printf("%c ", ch);
            ch--;
        }

        printf("\n");
    }
    return 0;
}