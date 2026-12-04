/* Count words
Write a function countWords() to count the numbers of words in a string.

A word is defined as text separated by space(' ') or multiple spaces.

The function will receive a string as input and return the numbers of words in this string.

Input Format

A single line of input which consists of the string whose words is to be counted

Output Format

Print the count the numbers of words in a string

Sample Input

Codequotient get better  at coding

Sample Output

5
*/

#include <stdio.h>
int main(void) {
    char s[5000]; int i, words = 0, inside = 0;
    scanf(" %4999[^\n]", s);
    for (i = 0; s[i]; i++) {
        if (s[i] != ' ' && s[i] != '\t') {
            if (!inside) words++;
            inside = 1;
        } else inside = 0;
    }
    printf("%d\n", words);
    return 0;
}
