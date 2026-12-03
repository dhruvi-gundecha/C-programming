// 2. Create a function that converts amount into words.
// (i.e. 9241: Nine Thousand Two Hundred Forty-One)

#include <stdio.h>

void numberToWords(int num)
{
    char *ones[] = {
        "Zero", "One", "Two", "Three", "Four",
        "Five", "Six", "Seven", "Eight", "Nine",
        "Ten", "Eleven", "Twelve", "Thirteen",
        "Fourteen", "Fifteen", "Sixteen",
        "Seventeen", "Eighteen", "Nineteen"};

    char *tens[] = {
        "", "", "Twenty", "Thirty", "Forty",
        "Fifty", "Sixty", "Seventy", "Eighty", "Ninety"};

    if (num == 0)
    {
        printf("Zero");
        return;
    }

    if (num >= 1000)
    {
        printf("%s Thousand ", ones[num / 1000]);
        num = num % 1000;
    }

    if (num >= 100)
    {
        printf("%s Hundred ", ones[num / 100]);
        num = num % 100;
    }

    if (num >= 20)
    {
        printf("%s ", tens[num / 10]);
        num = num % 10;
    }

    if (num > 0)
    {
        printf("%s", ones[num]);
    }
}

int main()
{
    int num;

    printf("Enter amount: ");
    scanf("%d", &num);

    if (num < 0 || num > 9999)
    {
        printf("Enter a number between 0 and 9999.");
    }
    else
    {
        numberToWords(num);
    }

    return 0;
}
