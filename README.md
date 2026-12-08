## Завдання 10

Завдання:
<br>

<img width="787" height="94" alt="image" src="https://github.com/user-attachments/assets/070d09de-58a1-48af-bbbe-efa4ed210be1" />

[файл task10.c](./task10.c)

В цій частині коду зчитується необхідний розмір масиву з консолі та виділяється під нього динамічна пам'ять за допомогою функції `malloc`:

```c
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
```

В цій частині коду зчитуються елементи масиву, одразу перевіряється поточний індекс на непарність (`i % 2 != 0`), додаються відповідні значення до змінної `sum` та в кінці звільняється динамічна пам'ять:

```c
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
```

Результат виконання програми:

<img width="633" height="155" alt="image" src="https://github.com/user-attachments/assets/6e19b481-a770-43e5-a6bd-4eec76596e7a" />

---

## Завдання 11

Завдання:
<br>

<img width="791" height="94" alt="image" src="https://github.com/user-attachments/assets/5ae48496-2de2-445f-964c-2f08466f6c11" />

[файл task11.c](./task11.c)

В цій частині коду ініціалізується генератор випадкових чисел поточним системним часом і генерується три змінні типу `unsigned int` у діапазоні від 1 до 20 включно:

```c
// Ініціалізація генератора випадкових чисел поточним часом
srand((unsigned int)time(NULL));

// Формування діапазону 1..20:
// rand() % 20 дає залишок від 0 до 19, тому додаємо 1
unsigned int a = rand() % 20 + 1;
unsigned int b = rand() % 20 + 1;
unsigned int c = rand() % 20 + 1;
```

В цій частині коду обчислюється добуток трьох згенерованих чисел та виводяться отримані змінні разом із результатом у консоль:

```c
unsigned int product = a * b * c;

printf("Згенеровані числа:\n");
printf("a = %u\n", a);
printf("b = %u\n", b);
printf("c = %u\n", c);
printf("Добуток: %u\n", product);
```

Результат виконання програми:

<img width="410" height="116" alt="image" src="https://github.com/user-attachments/assets/f462931a-4710-4bb4-acad-2b271394cecb" />

---

## Завдання 12

Завдання:
<br>

<img width="816" height="221" alt="image" src="https://github.com/user-attachments/assets/08228f2b-eadb-4b99-80ba-3c1c8276e08a" />

[файл task12.c](./task12.c)

В цій частині коду реалізується функція `calc`, де як тип поверненого значення обирається `double`, а аргумент при обчисленні кореня зводиться до `(double)x`, щоб зберегти дробову частину результату:

```c
#include <math.h>

// Повернений тип double запобігає втраті дробової частини кореня
double calc(int x) {
    if (x > 0) {
        return sqrt((double)x);
    } else if (x < 0) {
        return (double)(x * x);
    } else {
        return -1.0;
    }
}
```

В цій частині коду (у функції `main`) тестується функція на всіх трьох контрольних випадках (`x > 0`, `x < 0`, `x = 0`) та виводяться результати з високою точністю:

```c
int main(void) {
    int test_vals[] = {9, 5, -4, 0};
    int count = sizeof(test_vals) / sizeof(test_vals[0]);

    for (int i = 0; i < count; i++) {
        int x = test_vals[i];
        printf("calc(%2d) = %10.6f\n", x, calc(x));
    }

    return 0;
}
```

Результат виконання програми:

<img width="448" height="99" alt="image" src="https://github.com/user-attachments/assets/9610fac3-4b7a-4f53-9f87-ef08a0531e6c" />
