
#include "main.h"
#include <stdio.h>

void check(int actual, int expected)
{
	printf("\nExpected: %d | Actual: %d | %s\n\n",
		expected, actual,
		actual == expected ? "PASS" : "FAIL");
}

int main(void)
{
	/* Ordinary characters */
	printf("--- ORDINARY CHARACTERS ---\n");

	check(_printf("Hello"), 5);
	check(_printf("A"), 1);
	check(_printf(""), 0);
	check(_printf(" "), 1);
	check(_printf("Hello World"), 11);
	check(_printf("Hello\n"), 6);
	check(_printf("A\tB"), 3);

	/* Character specifier */
	printf("--- CHARACTERS ---\n");

	check(_printf("%c", 'A'), 1);
	check(_printf("%c", 'z'), 1);
	check(_printf("%c", ' '), 1);
	check(_printf("%c", 65), 1);
	check(_printf("%c", '\0'), 1);
	check(_printf("%c%c%c", 'A', 'B', 'C'), 3);
	check(_printf("Hi %c!", 'A'), 5);

	/* String specifier */
	printf("--- STRINGS ---\n");

	check(_printf("%s", "Hello"), 5);
	check(_printf("%s", ""), 0);
	check(_printf("%s", (char *)NULL), 6);
	check(_printf("%s", " "), 1);
	check(_printf("%s", "%c"), 2);
	check(_printf("%s", "%%"), 2);
	check(_printf("%s%s", "Hi", "Bye"), 5);
	check(_printf("%s", "AB\0CD"), 2);
	check(_printf("%sABC", "Hello"), 8);

	/* Percentage specifier */
	printf("--- PERCENTAGE ---\n");

	check(_printf("%%"), 1);
	check(_printf("%%%%"), 2);
	check(_printf("%%%%%%"), 3);
	check(_printf("100%%"), 4);
	check(_printf("%%s"), 2);
	check(_printf("%%c"), 2);
	check(_printf("%%%s", "Hi"), 3);
	check(_printf("%s%%", "Hello"), 6);

	/* Unknown specifiers */
	printf("--- UNKNOWN SPECIFIERS ---\n");

	check(_printf("%*"), 2);
	check(_printf("%q"), 2);
	check(_printf("%z"), 2);
	check(_printf("%5"), 2);
	check(_printf("% "), 2);
	check(_printf("%q%s", "Hi"), 4);
	check(_printf("%*%c", 'A'), 3);

	/* Invalid format strings */
	printf("--- INVALID FORMATS ---\n");

	check(_printf(NULL), -1);
	check(_printf("%"), -1);
	check(_printf("Hello%"), -1);
	check(_printf("%%%"), -1);
	check(_printf("%s%", "Hi"), -1);

	/* Mixed conversions */
	printf("--- MIXED CONVERSIONS ---\n");

	check(_printf("%s%c", "Hi", 'A'), 3);
	check(_printf("%c%s", 'A', "Hi"), 3);
	check(_printf("%s %% %c", "Hi", 'A'), 6);
	check(_printf("Hi %s!", "Chloe"), 9);
	check(_printf("%s%s", "", "Hi"), 2);
	check(_printf("%c%%%s", 'A', "Hi"), 4);
	check(_printf("%% %s %c %%", "Hi", 'A'), 8);
	check(_printf("%s", "Hi", 123), 2);

	return (0);
}

