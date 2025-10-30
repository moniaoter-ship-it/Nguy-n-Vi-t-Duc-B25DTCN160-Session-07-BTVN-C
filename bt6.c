#include <stdio.h>
int main() {
    int n, reversed=0, temp;
    scanf("%d", &n);
    temp = n;
    while (temp != 0) {
        reversed = reversed * 10 + temp % 10;
        temp /= 10;
    }
    printf("%d\n", reversed);
    return 0;
}
