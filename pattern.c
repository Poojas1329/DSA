
#include <stdio.h>

// Function declarations
void rightAngleTriangleWithNumbers(int n);
void diamondShapeWithNumbers(int n);
void pyramidWithAsterisks(int n);
void pyramidWithAlphabets(int n);

int main()
{
    int rows = 4;

    rightAngleTriangleWithNumbers(rows);
    diamondShapeWithNumbers(rows);
    pyramidWithAsterisks(rows);
    pyramidWithAlphabets(rows);

    return 0;
}

// 1. Right-angle Triangle with Numbers
void rightAngleTriangleWithNumbers(int n)
{
    printf("\nRight-angle Triangle with Numbers:\n");

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }
}

// 2. Diamond Shape with Numbers
void diamondShapeWithNumbers(int n)
{
    printf("\nDiamond Shape with Numbers:\n");

    // Upper half
    for (int i = 1; i <= n; i++)
    {
        for (int space = 1; space <= n - i; space++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }

        printf("\n");
    }

    // Lower half
    for (int i = n - 1; i >= 1; i--)
    {
        for (int space = 1; space <= n - i; space++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("%d ", i);
        }

        printf("\n");
    }
}

// 3. Pyramid with Asterisks
void pyramidWithAsterisks(int n)
{
    printf("\nPyramid with Asterisks:\n");

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }
}

// 4. Pyramid with Alphabets
void pyramidWithAlphabets(int n)
{
    printf("\nPyramid with Alphabets:\n");

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }

        char ch = 'A';

        // Increasing alphabets
        for (int j = 1; j <= i; j++)
        {
            printf("%c", ch++);
        }

        // Decreasing alphabets
        ch -= 2;

        for (int j = 1; j < i; j++)
        {
            printf("%c", ch--);
        }

        printf("\n");
    }
}