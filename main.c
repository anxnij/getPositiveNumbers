#include <stdio.h>
#include <stdlib.h>

int* getPositiveNumbers(int* arr, int size, int* positiveSize) {
    int* positiveArr = NULL;
    *positiveSize = 0;

    // Подсчет количества положительных чисел
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            (*positiveSize)++;
        }
    }

    // Выделение памяти для положительного массива
    positiveArr = (int*)malloc(*positiveSize * sizeof(int));
    if (positiveArr == NULL) {
        printf("Ошибка выделения памяти\n");
        return NULL;
    }

    // Заполнение положительного массива
    int j = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0) {
            positiveArr[j] = arr[i];
            j++;
        }
    }

    return positiveArr;
}

int main() {
    int size;
    printf("Введите размер массива: ");
    scanf("%d", &size);

    int* arr = (int*)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("Ошибка выделения памяти\n");
        return 1;
    }

    printf("Введите элементы массива:\n");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    int positiveSize;
    int* positiveArr = getPositiveNumbers(arr, size, &positiveSize);
    if (positiveArr == NULL) {
        free(arr);
        return 1;
    }

    printf("Положительные числа из исходного массива:\n");
    for (int i = 0; i < positiveSize; i++) {
        printf("%d ", positiveArr[i]);
    }
    printf("\n");

    // Освобождение памяти
    free(arr);
    free(positiveArr);

    return 0;
}
