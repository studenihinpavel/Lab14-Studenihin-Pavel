#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include<locale.h>
#define SIZE 10
int find_min_index(double* ptr_array, int n) {
    int min_index = 0;
    for (int i = 1; i < n; i++) {
        if (ptr_array[i] < ptr_array[min_index]) {
            min_index = i;
        }
    }
    return min_index;
}
double find_max_in_range(double* ptr_array, int n, int K, int L) {
    double max = ptr_array[K];
    for (int i = K + 1; i <= L; i++) {
        if (ptr_array[i] > max) {
            max = ptr_array[i];
        }
    }
    return max;
}
int main() 
{
    setlocale(LC_CTYPE, "RUS");
    srand(time(NULL));
    double my_array[SIZE];
    printf("Массив: ");
    for (int i = 0; i < SIZE; i++) 
    {
        my_array[i] = (rand() % 100) / 10.0;
        printf("%.1f ", my_array[i]);
    }
    printf("\n");
    int min = find_min_index(my_array, SIZE);
    printf("Индекс минимального элемента: %d (значение: %.1f)\n", min + 1, my_array[min]);
    int K, L;
    printf("Введите начало диапазона (K): ");
    scanf_s("%d", &K);
    printf("Введите конец диапазона (L): ");
    scanf_s("%d", &L);
    if (K >= 0 && L < SIZE && K < L) 
    {
        double max = find_max_in_range(my_array, SIZE, K, L);
        printf("Максимум в диапазоне [%d; %d]: %.1f\n", K, L, max);
    }
    else 
    {
        printf("Ошибка диапазона!\n");
    }
    return 0;
}