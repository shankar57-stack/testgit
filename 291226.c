#include <stdio.h>
int power(int n){
    if(n<10){
        return;
    }
    else{
        return n%10+n/10;
    }


}


int main(){
    int n=5;
    printf("%d",power(n));

}