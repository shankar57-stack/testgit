#include <stdio.h>
int x = 10;
void changePointer(int **pp)
{
    *pp = &x; 
}

int main()
{
    int *p = NULL;
    changePointer(&p);
    if (p == NULL)
        printf("Not Changed\n");
  	else
    	printf("%d", *p);
    return 0;
}
