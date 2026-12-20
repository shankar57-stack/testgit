#include <stdio.h>
void swap(const char **ps1, const char **ps2)
{
    const char *temp = *ps1;
    *ps1 = *ps2;
    *ps2 = temp;
}
int main()
{
    const char *s1 = "gfg";
    const char *s2 = "Courses";
    swap(&s1, &s2);
    printf("%s %s", s1, s2);
    return 0;
}