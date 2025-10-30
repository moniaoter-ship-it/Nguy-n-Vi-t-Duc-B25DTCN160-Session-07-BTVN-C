#include <stdio.h>
#include <math.h>
int main() {
    int n, original, sum=0, digits=0, temp;
    scanf("%d", &n);
    original = temp = n;
    while (temp) { digits++; temp/=10; }
    temp = n;
    while (temp) { sum += pow(temp%10, digits); temp/=10; }
    if (sum == original) printf("%d la so Armstrong.\n", original);
    else printf("%d khong phai la so Armstrong.\n", original);
    return 0;
}
