#include<stdio.h>

int main()
{
    int n;

    printf("Enter rows: ");
    scanf("%d",&n);

    for(int i = n; i >= 1; i--)
    {
        // spaces
        for(int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        // stars
        for(int j = i; j >= 1; j--)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
