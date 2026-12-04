/* Form a new number
Write a recursive function evenDigits that accepts an integer parameter n and returns a new integer containing only the even digits from n, in the same order. If n does not contain any even digits, return 0.

For example, the call of evenDigits(8342116) should return 8426 and the call of evenDigits(35179) should return 0.
*/

#include <stdio.h>
int main(void) {
    int n, d, result = 0, place = 1;
    scanf("%d", &n);
    while (n > 0) {
        d = n % 10;
        if (d % 2 == 0) result += d * place;
        else result += (d + 1) * place;
        place *= 10; n /= 10;
    }
    printf("%d\n", result); return 0;
}
