#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i;
    float *a, sum = 0.0f;

    printf("Введіть розмір масиву: ");
    scanf("%d", &n);

    // Виділення динамічної пам'яті під одновимірний масив типу float
    a = (float *)malloc(n * sizeof(float));
    if (!a) {
        printf("Помилка виділення пам'яті!\n");
        return 1;
    }

    printf("Введіть %d елементів:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%f", &a[i]);
        // Перевірка індексу на непарність
        if (i % 2 != 0) {
            sum += a[i];
        }
    }

    printf("Сума елементів з непарними індексами: %.2f\n", sum);

    // Обов'язкове звільнення виділеної пам'яті
    free(a);
    return 0;
}