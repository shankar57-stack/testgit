#include <stdio.h>

int main() {
    int a, b;
    scanf("%d %d", &a, &b);

    // code here
    int temp=a;
    a=b;
    b=temp;

    printf("%d %d", a, b);
    return 0;
}