#include <stdio.h>
#include "../main.h"

int main(void)
{
    int len;

    printf("\nTEST 1: String to character\n");
    len = _printf("%s%c", "Hello", '!');
    printf("\nReturned: %d | Expected: 6\n", len);

    printf("\nTEST 2: Character to string\n");
    len = _printf("%c%s", 'A', "pple");
    printf("\nReturned: %d | Expected: 5\n", len);

    printf("\nTEST 3: Repeated function switching\n");
    len = _printf("%c%s%c%s", 'A', "BC", 'D', "EF");
    printf("\nReturned: %d | Expected: 6\n", len);

    printf("\nTEST 4: Percentage between arguments\n");
    len = _printf("%s%%%c", "Hello", 'A');
    printf("\nReturned: %d | Expected: 7\n", len);

    printf("\nTEST 5: Unknown specifier between arguments\n");
    len = _printf("%s%r%c", "Hello", 'A');
    printf("\nReturned: %d | Expected: 8\n", len);

    printf("\nTEST 6: Multiple percentages\n");
    len = _printf("%%%%%%");
    printf("\nReturned: %d | Expected: 3\n", len);

    printf("\nTEST 7: Empty string between characters\n");
    len = _printf("%c%s%c", 'A', "", 'B');
    printf("\nReturned: %d | Expected: 2\n", len);

    printf("\nTEST 8: NULL string between arguments\n");
    len = _printf("%c%s%c", 'A', (char *)NULL, 'B');
    printf("\nReturned: %d | Expected: 8\n", len);

    printf("\nTEST 9: Specifiers inside a string argument\n");
    len = _printf("%s", "%c%s%%");
    printf("\nReturned: %d | Expected: 6\n", len);

    printf("\nTEST 10: Ordinary text and conversions\n");
    len = _printf("Name: %s, Grade: %c, 100%%", "Chloe", 'A');
    printf("\nReturned: %d | Expected: 27\n", len);

    printf("\nTEST 11: Trailing percentage\n");
    len = _printf("%s%", "Hello");
    printf("\nReturned: %d | Expected: -1\n", len);

    printf("\nTEST 12: NULL character\n");
    len = _printf("A%cB", '\0');
    printf("\nReturned: %d | Expected: 3\n", len);

    printf("\nTEST 13: NULL format\n");
    len = _printf(NULL);
    printf("\nReturned: %d | Expected: -1\n", len);

    printf("\nTEST 14: Empty format\n");
    len = _printf("");
    printf("\nReturned: %d | Expected: 0\n", len);

    printf("\nTEST 15: Unknown specifiers only\n");
    len = _printf("%r%k%z");
    printf("\nReturned: %d | Expected: 6\n", len);

    return (0);
}

