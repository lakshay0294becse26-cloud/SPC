/* Reverse Each Word of a Sentence
Write a C program that reads a sentence into a character array and reverses each word in place, keeping the words in their original order. Words are separated by single spaces.

Input Format

- A single line containing a sentence. Words are separated by exactly one space, with no leading or trailing spaces.

Output Format

- The sentence with every word reversed.

Constraints

- 1 ≤ length of sentence ≤ 200

Sample Input

Hello World

Sample Output

olleH dlroW
*/

#include <stdio.h>
int main(void){char s[205],t;int i=0,j;scanf(" %204[^\n]",s);while(s[i]){j=i;while(s[j]&&s[j]!=' ')j++;{int l=i,r=j-1;while(l<r){t=s[l];s[l++]=s[r];s[r--]=t;}}i=j;if(s[i]==' ')i++;}printf("%s\n",s);return 0;}
