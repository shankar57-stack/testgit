#include <stdio.h>

struct Player
{
    char name[30];
    int age;
    int runs;
};

int main()
{
    struct Player p1;

    printf("Enter Player Name: ");
    scanf("%s", p1.name);

    printf("Enter Age: ");
    scanf("%d", &p1.age);

    printf("Enter Total Runs: ");
    scanf("%d", &p1.runs);

    printf("\n--- Player Details ---\n");
    printf("Name: %s\n", p1.name);
    printf("Age: %d\n", p1.age);
    printf("Runs: %d\n", p1.runs);

    return 0;
}