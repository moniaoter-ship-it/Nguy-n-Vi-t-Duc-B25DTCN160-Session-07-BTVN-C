#include <stdio.h>
int main() {
    int n, x, count = 0, temp;
    scanf("%d %d", &n, &x);
    temp = n;
    while (temp != 0) {
        if (temp % 10 == x) count++;
        temp /= 10;
    }
    printf("%d\n", count);
    return 0;
}
