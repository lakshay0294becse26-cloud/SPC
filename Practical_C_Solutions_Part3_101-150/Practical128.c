/* Hollow Diamond Using Numbers
Problem Statement

A pattern generator must display a hollow diamond using digits instead of stars.

Write a C program that accepts an integer N and prints a diamond of 2N - 1 rows.

Each row has a fixed width of 2N - 1 characters. The diamond must follow these rules:

1. The top and bottom rows contain only the digit 1.
2. The upper half increases the boundary digit from 1 to N.
3. The lower half decreases the boundary digit from N - 1 to 1.
4. Only the two boundary positions of each row contain digits.
5. All other positions must contain the character 0.

The use of 0 instead of blank spaces makes the pattern unambiguous for automatic evaluation.

Input Format

A single integer N.

Output Format

Print 2N - 1 rows, each containing exactly 2N - 1 digits.

Constraints

2 ≤ N ≤ 9
*/

#include <stdio.h>
#include <stdlib.h>
int main(void) {
    int n, i, j, mid; scanf("%d", &n); mid = n;
    for (i = 0; i < 2*n-1; i++) {
        for (j = 0; j < 2*n-1; j++) {
            int d = abs(mid-1-i); if (abs(mid-1-j) > d) d = abs(mid-1-j);
            if (d == mid-1) printf("%d", n-d); else if (i == mid-1 || j == mid-1) printf("%d", n-d); else printf(" ");
        }
        printf("\n");
    }
    return 0;
}
