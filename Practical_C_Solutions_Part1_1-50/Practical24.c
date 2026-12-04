/* Character is Upper case or Lower case
Write a program to input a character from user and check whether the given character is in lower case or UPPER case.

Input Format

Each test case contains 1 character.

Output Format

Print lower or UPPER as per input.

Sample Input

a

Sample Output

lower
*/

#include <stdio.h>
int main(void) {
    char c;
    scanf(" %c", &c);
    if (c >= 'A' && c <= 'Z') printf("Uppercase\n");
    else if (c >= 'a' && c <= 'z') printf("Lowercase\n");
    else printf("Not an alphabet\n");
    return 0;
}
