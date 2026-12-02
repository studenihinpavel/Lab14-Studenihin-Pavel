#include <stdio.h> 
#include <time.h>
#include <stdlib.h>
#include<locale.h>
#define SIZE 10
double sum_elements(double* ptr_array, int begin, int end)
{
    double sum = 0.0;
    if (begin < 0 || end < begin)
    {
        printf("ошибка");
        return 1;
    }
    for (int i = begin; i <= end; i++)
    {
        sum += ptr_array[i];
    }
    return sum;
}
        int find_element(double* ptr_array, int n, double element) 
        {
            for (int i = 0; i < n; i++) 
            {
                if (ptr_array[i] == element) {
                    return i; 
                }
            }
            return -1; 
        }
        int main()
        {
        setlocale(LC_CTYPE, "RUS");
        srand(time(NULL));
        double my_array[SIZE];
        printf("—генерированный массив: \n");
          for (int i = 0; i < SIZE; i++)
          {
            my_array[i] = (rand() % 100) / 10.0;
            printf("[%d]: %.1f  ", i, my_array[i]); 
          }
            printf("\n");
            int begin, end;
            printf("¬ведите начальный индекс (begin): ");
            scanf_s("%d", &begin);
            printf("¬ведите конечный индекс (end): ");
            scanf_s("%d", &end);
            if (begin < 0 || end >= SIZE || begin > end) {
                printf("ќшибка: введены некорректные индексы (массив от 0 до %d)!\n", SIZE - 1);
            }
            else {
                double sum = sum_elements(my_array, begin, end);
                printf("—умма элементов с индекса %d по %d: %.1f\n\n", begin, end, sum);
            }
            double z;
            printf("¬ведите число дл€ поиска: ");
            scanf_s("%lf", &z);
            int index = find_element(my_array, SIZE, z);
            if (index != -1) {
                printf("Ёлемент %.1f найден на индексе: %d\n", z, index);
            }
            else {
                printf("Ёлемент %.1f в массиве не найден.\n", z);
            }
            return 0;
        }