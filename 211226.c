#include<stdio.h>
#include<string.h>  

void search(char m[],char l[])
{
    int mlen=strlen(m);
    int llen=strlen(l);
    for (int i=0;i<mlen-llen;i++){
        int j=0;
        int a=i;
        for (j=0;j<llen;j++){
            if (m[a]!=l[j]){
                break;
            }
            a++;
        }
        if (j==llen){
            printf("the pattern is found at %d",i);
        }
    }
}

int main()
{
   char m[]="mmabcdeffgijklam";
   char l[]="abcdef";
   search(m,l);
   return 0;
}