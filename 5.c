#include <stdio.h>

int main() {
    FILE *in = fopen("INPUT.txt", "r"); // "r" - read - открыте файла в режиме чтения
    if (in == NULL) {
        return 1;
    }
    
    FILE *out = fopen("OUTPUT.txt", "w");
    if (out == NULL){
        fclose(in);
        return 1;
    }
    
    int k;
    int n = 0; // n - высота последней ступеньки
    int sum = 0;
    fscanf(in, "%d", &k);

    while (sum <= k) {
        n = n + 1; // высота текущей ступеньки
        sum += n;  // текущее кол-во кубиков для построения n ступенек
    }

    fprintf(out, "%d\n", n - 1);

    fclose(in);
    fclose(out);
    return 0;
}
