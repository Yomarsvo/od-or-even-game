#include <stdio.h>

int main() {
    int choice;
    int num1, num2;
    int sum;

    printf("Игра ЧЕТНОЕ / НЕЧЕТНОЕ\n");
    printf("Выберите:\n");
    printf("0 - Четное\n");
    printf("1 - Нечетное\n");
    scanf("%d", &choice);

    printf("Введите число первого игрока: ");
    scanf("%d", &num1);

    printf("Введите число второго игрока: ");
    scanf("%d", &num2);

    sum = num1 + num2;

    printf("Сумма: %d\n", sum);

    if (sum % 2 == 0) {
        printf("Сумма четная!\n");
        if (choice == 0)
            printf("Вы выиграли!\n");
        else
            printf("Вы проиграли!\n");
    } else {
        printf("Сумма нечетная!\n");
        if (choice == 1)
            printf("Вы выиграли!\n");
        else
            printf("Вы проиграли!\n");
    }

    return 0;
}
