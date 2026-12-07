#include <stdio.h>
void printTillN(int n) {

    if(n==0){
        return;
    }
    printTillN(n-1);
    printf("%d ",n);
}
int main(void) {
    int n ;
    scanf("%d", &n);
    printTillN(n);
    return 0;
}