/* Student Grade
A university calculates the grade of a student as per the below rule

Grade is A - if total marks are >= 75.

Grade is B - if total marks are >= 60 and < 75

Grade is C - if total marks are >= 55 and < 60

Grade is D - if total marks are >= 50 and < 55.

Grade is E - if total marks < 50.

Write a program to calculate and print the grade of the student.

Input Format:

Input will contain the total marks m of the students where 0<=m<=100.

Output Format:

Print the grade of the student.

Sample Input 1

78

Sample Output 1

A

Sample Input 2

47

Sample Output 2

E
*/

#include <stdio.h>
int main(void) {
    int marks;
    scanf("%d", &marks);
    if (marks >= 90) printf("A\n");
    else if (marks >= 80) printf("B\n");
    else if (marks >= 70) printf("C\n");
    else if (marks >= 60) printf("D\n");
    else if (marks >= 40) printf("E\n");
    else printf("F\n");
    return 0;
}
