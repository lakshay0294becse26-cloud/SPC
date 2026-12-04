/* Clockwise Spiral Number Matrix
Problem Statement

A matrix processing system requires integers to be arranged in a clockwise spiral order.

Write a C program that accepts a positive integer N and generates an N × N matrix containing consecutive integers from 1 to N².

The matrix must be filled according to the following rules:

1. Start from the top-left position with the number 1.
2. Move from left to right along the topmost available row.
3. Move downward along the rightmost available column.
4. Move from right to left along the bottommost available row.
5. Move upward along the leftmost available column.
6. Continue filling the remaining inner layers until all positions are occupied.

Each row must contain exactly N integers separated by a single space. Do not print leading or trailing spaces.

Input Format

A single positive integer N.

Output Format

Print an N × N matrix containing integers from 1 to N² arranged in clockwise spiral order.

Constraints

1 ≤ N ≤ 20
*/

#include <stdio.h>
int main(void) {
    int n, a[100][100], top, bottom, left, right, v = 1, i;
    scanf("%d", &n); top = 0; bottom = n-1; left = 0; right = n-1;
    while (top <= bottom && left <= right) {
        for (i = left; i <= right; i++) a[top][i] = v++;
        top++;
        for (i = top; i <= bottom; i++) a[i][right] = v++;
        right--;
        if (top <= bottom) { for (i = right; i >= left; i--) a[bottom][i] = v++; bottom--; }
        if (left <= right) { for (i = bottom; i >= top; i--) a[i][left] = v++; left++; }
    }
    for (i = 0; i < n; i++) { for (int j = 0; j < n; j++) printf("%d%s", a[i][j], j == n-1 ? "\n" : " "); }
    return 0;
}
