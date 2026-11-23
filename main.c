#include <stdio.h>

// Функция - это способ выделить функционал (совокупность команд, функций, операторов)
// в отдельный блок кода и дать ему имя.

// 4 вида фунций
// 1. нет параметров, нет возвращаемого значения - print_16
// 2. есть параметры, нет возвращаемого значения - print_number
// 3. нет параметров, есть возвращаемое значение
// 4. есть параметры, есть возвращаемое значение

void print_16(void) {
    printf("%d\n", 16);
}

void print_number(int number) {
    printf("%d\n", number);
}

int get_number(void) {
    return 23;
}

// Функция принимает число N и возвращает квадрат числа N
int square(int n) {
    return n * n;
}

// Функция принимает три числа, возвращает их сумму
int sum(int n, int m,int k) {
    return n + m + k;
}

// Функция принимает два числа, возвращает большее из них
int max(int n, int m){
    if (n > m)
    {
        return n;
    }
    else
    {
        return m;
    }
}

// Функция принимает 3 целых числа и возвращет их среднее арифметическое
double average(int i, int j, int k){
    return (double)sum(i,j,k) / 3;
}

int main() {
    // printf("hello\n");
    // printf("number: %d \n", 16);
    // printf("number: %d %x\n", 16, 16);
    // int n;
    // n = square(100);
    // printf("%d\n", n);
    double n = average(3,6,10);
    printf("%lf\n",n);

    

    return 0;
}



// print_16();
// print_number(8);
// print_number(23);
// print_number(28);
// n = get_number();
// printf("%d\n", n);
