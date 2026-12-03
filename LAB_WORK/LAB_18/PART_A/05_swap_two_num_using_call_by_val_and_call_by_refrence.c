// 5. Swap two numbers using call by value and call by reference.

// => call by value :-
#include <stdio.h>
void call_swap(int, int);
void call_swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    printf("inside function : \n");
    printf("a :%d  ", a);
    printf("b :%d\n", b);
}
void main()
{
    int a, b;
    a = 10;
    b = 20;

    printf("before swapping : \n");
    printf("a :%d  ", a);
    printf("b :%d\n", b);

    call_swap(a, b);
    printf("after swapping : \n");
    printf("a :%d  ", a);
    printf("b :%d", b);
}

// => call by refrence :-
#include <stdio.h>
void call_swap(int *, int *);
void call_swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("inside function : \n");
    printf("a :%d  ", *a);
    printf("b :%d\n", *b);
}
void main()
{
    int a, b;
    a = 10;
    b = 20;

    printf("before swapping : \n");
    printf("a :%d  ", a);
    printf("b :%d\n", b);

    call_swap(&a, &b);
    printf("after swapping : \n");
    printf("a :%d  ", a);
    printf("b :%d", b);
}