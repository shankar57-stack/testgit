#include <stdio.h>

#define N 20
int n = 1;

void fun1(void);
void fun2(void);

void fun1(void) {
    if (n <= N) {
        printf("%d ", n);
        n++;
        fun2();
    }
}

void fun2(void) {
    if (n <= N) {
        printf("%d ", n);
        n++;
        fun1();
    }
}

int main(void) {
    fun1();
    return 0;
}