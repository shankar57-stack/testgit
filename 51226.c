#include <stdio.h>

int main() {
    char s1[50], s2[50], separator[50];
    scanf("%s%s%s", &s1, &s2, &separator);

    printf("%s%s%s\n", s1, separator, s2);

    return 0;
} 