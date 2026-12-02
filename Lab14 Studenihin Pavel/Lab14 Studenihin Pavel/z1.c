#include <stdio.h> 
#include <time.h>
#include <stdlib.h>
#include<locale.h>
#define N 100
double* full_elements(double* ptr_array, int n); // заполнение массива
int put_elements(double* ptr_array, int n); // печатать элеманты массива 
double* calc_elements(double* ptr_array, int n);
int main()
{
    setlocale(LC_CTYPE, "RUS");
    double array[N];
    int size;
    printf("Введите размер массива > ");
    scanf_s("%d", &size);
    printf("\n");
    if (size > N || size <= 0)
    {
        printf("Ошибка, размер от 1 до %d", N);
        return 1;
    }
    srand(time(NULL));
    full_elements(array, size);
    printf("\nИсходный массив:\n");
    put_elements(array, size);
    calc_elements(array, size);
    printf("\nМассив после обработки (удвоение):\n");
    put_elements(array, size);
    return 0;
}
  double* full_elements(double* ptr_array, int n)
  {
      for(int i = 0; i < n; i++)
         ptr_array[i] = (double)(rand() % 50) + (double)(rand() % 10) / 10.0;
      return ptr_array;
  }
  int put_elements(double* ptr_array, int n)
  {
      for (int i = 0; i < n; i++)
      {
          printf("%.2lf ", ptr_array[i]);
      }
      return 0;
  }
  double* calc_elements(double* ptr_array, int n)
  {
      for (int i = 0; i < n; i++)
      {
          ptr_array[i] = ptr_array[i] * 2;
          printf("%.lf ", ptr_array[i]);
      }
      return 0;
  }