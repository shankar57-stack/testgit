#include <stdio.h>
 

void PrintReverseOrder(int N)
{
    if (N <= 0) {
        return;
    }
    else {
        printf("%d ", N);
        PrintReverseOrder(N - 1);
    }
}
 
int main()
{
    int N = 5;
 
    PrintReverseOrder(N);
 
    return 0;
}