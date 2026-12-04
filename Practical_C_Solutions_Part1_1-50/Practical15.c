/* Check the character
Write a program to determine whether the character is a capital letter, a small case letter, a digit or a special symbol.

The following table shows the range of ASCII values for various characters.

[image]

Input Format:

Each test case will contain a character c.

Output Format:

print
“UPPER CASE” for uppercase characters OR
“lower case” for lowercase characters OR
“Digit” for digits OR
“Special character” for special characters

Sample Input 1

A

Sample Output 1

UPPER CASE

Sample Input 2

!

Sample Output 2

Special character
*/

#include <stdio.h>
int main(void) {
    char ch;
    scanf(" %c", &ch);
    if (ch >= '0' && ch <= '9') printf("Digit\n");
    else if ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) printf("Alphabet\n");
    else printf("Special Character\n");
    return 0;
}
