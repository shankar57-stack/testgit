#include <stdio.h>

void printPrimeFactorization(int n) {

    int i;
    for (i=2 ; i*i<=n ; i++){
        while(n%i==0){
            printf("%d ",i);
            n/=i;
        }
    }
    if(n>1){
        printf("%d ",n);
    }
}
int main(void) {
    int n ;
    scanf("%d", &n);
    printPrimeFactorization(n);
    return 0;
}