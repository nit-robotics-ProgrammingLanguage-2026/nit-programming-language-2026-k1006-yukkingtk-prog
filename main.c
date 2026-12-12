
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1) return 0;

    if (n <= 0)
    {
        printf("Invalid");
        return 0;
    }

    int *arr = malloc(n * sizeof(int));

    if (arr == NULL)
    {
        return 0;
    }

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            free(arr);
            return 0;
        }
    }

    int min = arr[0];
    int max = arr[0];
    double sum = 0.0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }

        if (arr[i] > max)
        {
            max = arr[i];
        }

        sum += arr[i];
    }

    double avg = sum / n;

    printf("min=%d max=%d avg=%.2f", min, max, avg);

    free(arr);

    return 0;
}