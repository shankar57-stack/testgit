#include<stdio.h>

int countDigits(int n) {
    if (n<10){
        return 1;
    }
    else{
        return 1+countDigits(n/10);
    }
    
    
}


int main(){
    int m;
    scanf("%d",&m);
    countDigits(m);
    return 0;
}
