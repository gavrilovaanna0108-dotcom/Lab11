#include <stdio.h>

#define N 10

int main()
{
    float A[N];
    float B[N];
    float temp;
    float sum_orig = 0.0, sum_new = 0.0;

    printf("Введите %d вещественных чисел:\n", N);
    for (int i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
    }

    for (int i = 0; i < N; i++)
    {
        B[i] = A[i] / 10.0f;
        sum_orig += A[i];
        sum_new += B[i];
    }

    printf("\n| индекс | исходное значение | новое значение |\n");
    printf("|--------|-------------------|----------------|\n");
    for (int i = 0; i < N; i++)
    {
        printf("| %6d | %17.2f | %14.3f |\n", i + 1, A[i], B[i]);
    }

    printf("\nСреднее арифметическое исходного массива: %.2f\n", sum_orig / N);
    printf("Среднее арифметическое преобразованного массива: %.3f\n", sum_new / N);

    return 0;
}