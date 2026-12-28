#include <stdio.h>
int func(int f){
    if(f<1){
        return 1;
    }
    else{
        return f*func(f-1);
    }

}


int main(void) {
    int p=3;
    printf("%d \n",func(p));
    return 0;
}