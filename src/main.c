#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 25
#define HEIGHT 15
int numbers[SIZE];
int j;
void generate_array(void)

{

    for (int i = 1; i < SIZE; i++)
    {

        numbers[i] = rand() % HEIGHT + 1;

        for (int j = 0; j < numbers[i]; j++)
        {
        }
    }
}

void print_array(void)
{
    for (int i = 1; i < SIZE; i++)
    {

        printf("%d ", numbers[i]);
        for (int j = 0; j < numbers[i]; j++)
        {

            printf("#" );
        }
        printf("\n");
    }
}
int main(void)
{

    srand((unsigned int)time(NULL));

    generate_array();
    print_array();

    printf("SORTING VISUALIZER\n");
    printf("Project developed in C\n");

    return 0;
}