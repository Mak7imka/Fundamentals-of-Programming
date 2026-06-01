#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <float.h>
#include <math.h>

// Функція для пошуку мінімального елемента
double findMin(double* arr, int size) {
    double min = *arr;
    for (int i = 1; i < size; ++i) {
        if (*(arr + i) < min) {
            min = *(arr + i);
        }
    }
    return min;
}

// Функція для пошуку максимального елемента
double findMax(double* arr, int size) {
    double max = *arr;
    for (int i = 1; i < size; ++i) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int size;
    printf("Введіть розмір масиву: ");
    scanf("%d", &size);

    // Виділення пам'яті для масиву
    double* arr = (double*)malloc(size * sizeof(double));
    if (arr == NULL) {
        printf("Помилка виділення пам'яті.\n");
        return 1;
    }

    srand((unsigned int)time(0));

    // Заповнення масиву випадковими числами
    printf("Початковий масив: ");
    for (int i = 0; i < size; ++i) {
        *(arr + i) = rand() % 101 + (double)rand() / RAND_MAX;
        printf("%.2f ", *(arr + i));
    }
    printf("\n");

    double minElement = findMin(arr, size);
    double maxElement = findMax(arr, size);

    printf("\nМінімальний елемент: %.2f\n", minElement);
    printf("Максимальний елемент: %.2f\n", maxElement);
    printf("Сума мінімального і максимального елементів: %.2f\n", minElement + maxElement);

    // Запис результатів у файл
    FILE* outFile = fopen("result2.txt", "w");
    if (outFile != NULL) {
        fprintf(outFile, "Початковий масив: ");
        for (int i = 0; i < size; ++i) {
            fprintf(outFile, "%.2f ", *(arr + i));
        }
        fprintf(outFile, "\n");
        fprintf(outFile, "Мінімальний елемент: %.2f\n", minElement);
        fprintf(outFile, "Максимальний елемент: %.2f\n", maxElement);
        fprintf(outFile, "Сума мінімального і максимального елементів: %.2f\n", minElement + maxElement);
        fclose(outFile);
        printf("\nРезультати записані в файл result2.txt\n");
    } else {
        printf("Не вдалося відкрити файл для запису.\n");
    }

    // Звільнення пам'яті
    free(arr);

    return 0;
}
