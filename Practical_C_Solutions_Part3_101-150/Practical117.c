/* Reverse the words of a string
A string is composing some words. These words are separated by some delimiter e.g. a space.

Given a string (with space as a delimiter between words), reverse the words in the string individually, not the whole string.

Complete the function revWordsString() which takes the string as parameter and reverse the individual words of string and print them.

Input Format:

The first line of input contains an integer T denoting the no of test cases.
Each test cases contains one line, which contains a string.

Output Format:

For each test case, print the resultant string in new lines.

Sample Input

2
Code Quotient Loves Code
Hello Coders

Sample Output

edoC tneitouQ sevoL edoC
olleH sredoC
*/

#include <stdio.h>
#include <string.h>
int main(void) {
    char s[5000], words[500][100]; int i = 0, j, n = 0;
    scanf(" %4999[^\n]", s);
    while (s[i]) {
        while (s[i] == ' ') i++;
        if (!s[i]) break;
        j = 0;
        while (s[i] && s[i] != ' ' && j < 99) words[n][j++] = s[i++];
        words[n][j] = '\0'; n++;
    }
    for (i = n - 1; i >= 0; i--) printf("%s%s", words[i], i ? " " : "\n");
    if (n == 0) printf("\n");
    return 0;
}
