// 3. Use string handling functions
// strlen(), strcmp(), strcpy(), strcat(), strrev(), strlwr() and strupr()

#include <stdio.h>
#include <string.h>

int main()
{
    // => print string length :-
    char str[] = "Hello";
    printf("length = %d\n", strlen(str));

    // => print complare two string :-
    char str1[] = "Hello";
    char str2[] = "Hello";
    printf("compare string's answer = %d\n", strcmp(str1, str2));

    // => copy string :-
    char str3[20] = "Hello";
    char str4[20];

    strcpy(str4, str3);
    printf("copied = %s\n", str4);

    // => cut string :-
    char str5[30] = "Hello ";
    char str6[] = "World";

    strcat(str5, str6);
    printf("cut string = %s\n", str5);

    // => reverse a string :-
    char str7[] = "Hello";

    strrev(str7);
    printf("reverse = %s\n", str7);

    // => lowercase the string :-
    char str8[] = "HELLO";

    strlwr(str8);
    printf("lower = %s\n", str8);

    // => uppercase the string :-
    char str9[] = "hello";

    strupr(str9);
    printf("upper = %s\n", str9);
    return 0;
}
