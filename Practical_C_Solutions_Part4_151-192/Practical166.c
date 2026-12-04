/* Count Vowels, Consonants, Digits and Spaces (Character Array)
Write a C program that reads a line of text (which may contain spaces) into a character array and counts the number of vowels, consonants, digits and spaces in it. Treat uppercase and lowercase letters the same. Ignore all other characters.

Input Format

- A single line of text.

Output Format

- Four lines, exactly in this form:
- Vowels: <count>
- Consonants: <count>
- Digits: <count>
- Spaces: <count>

Constraints

- 1 ≤ length of line ≤ 200

Sample Input

Hello World 2026

Sample Output

Vowels: 3
Consonants: 7
Digits: 4
Spaces: 2
*/

#include <stdio.h>
int main(void){char s[205],c;int i,v=0,co=0,d=0,sp=0;scanf(" %204[^\n]",s);for(i=0;s[i];i++){c=s[i];if(c==' ')sp++;else if(c>='0'&&c<='9')d++;else if((c>='A'&&c<='Z')||(c>='a'&&c<='z')){if(c>='A'&&c<='Z')c=c-'A'+'a';if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')v++;else co++;}}printf("Vowels: %d\nConsonants: %d\nDigits: %d\nSpaces: %d\n",v,co,d,sp);return 0;}
