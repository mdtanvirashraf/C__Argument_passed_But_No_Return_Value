// Argument passed But No Return Value
#include <stdio.h>
void tanvir();
int main()
{
    int a;
    printf("Enter integer Number: ");
    scanf("%d", &a);
    tanvir();
    return 0;
}
void tanvir()
{
    int a, b;
    if (a == 1 || b == 0)
    {
        printf("%d is \"NOT PRIME NUMBER\"");
    }
    for (b = 2; b <= a / 2; b++)
        ;
    {
        if (a % b == 0)

        {
            printf("%d is \"NOT PRIME NUMBER\"");
        }
        else
        {
            printf("%d is \"PRIME NUMBER\"");
        }
    }
}
