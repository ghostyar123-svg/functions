// Функция сравнения двух строк
    // char *s1 = "abc";
    // char *s2 = "abc";
    // string compare
    // printf("%s | %s | %d\n",  s1, s2, strcmp(s1, s2));  // 0 если строки одинаковые
    // printf("%s | %s | %d\n",  "abc", "abc", strcmp("abc", "abc"));  // положительное число, если первая строка "больше"
    // printf("%s | %s | %d\n",  "abc", "aac", strcmp("abc", "aac"));  // положительное число, если первая строка "больше"
    // printf("%s | %s | %d\n",  "aac", "abc", strcmp("aac", "abc"));  // отрицательное число, если вторая строка "больше"

#include <stdio.h>
#include <string.h>

int main() {
    //создаем два файла 
    FILE *in = fopen("INPUT.TXT","r");
    FILE *out = fopen("OUTPUT.TXT","w");
    //проверить открываются ли они 
    if (in != NULL && out != NULL){
        //вводим переменные (число n)
        int n = 0;
        fscanf(in, "%d", &n);
        //вводим имена подписчиков  
        char friends[200][20];
        for (int i = 0; i < n; i++){
            fscanf(in, "%s", friends[i]);
        }
        //вводим перемунную (числа m)
        int m = 0;
        //вводим имена тех, кто на нас подписан
        char friend[200][20];
        fscanf(in, "%d", &m);
        for (int i = 0; i < m; i++){
            fscanf(in, "%s", friend[i]);
        }
        //берем наших подписчиков 
        for (int j = 0; j < n - 1; j++){
            for (int i = 0; i < n - 1 - j; i++){
                //если выводит положительное число то двигаем слово вперед
                if (strcmp(friends[i], friends[i + 1]) > 0 ){
                    //меняем местами два имени которые сравнивали (обмен через третью переменную)
                    char tmp[20];
                    //кладём во временную строку первое имя
                    strcpy(tmp, friends[i]);  // string copy
                    //на его место кладём второе
                    strcpy(friends[i], friends[i + 1]);
                    //на место второго кладём из временной строки
                    strcpy(friends[i + 1], tmp);
                }
            }
        }
        //выводим список друзей данного пользователя
        printf("Friends: ");
        for (int i = 0; i < n; i++){
            printf("%s", friends[i]);
            if (i != n - 1){
                printf(", ");
            }
        }
        printf("\n");

        //берем оба списка
        //ищем имена которые встречаются в обоих случаях
        //берем каждое имя из первого списка и сравниваем с каждым из второго 
        printf("Mutual Friends: ");
        for (int i = 0; i < n; i++){
            // берём имя из первого списка 
            for (int j = 0; j < m; j++){
                //если совпало то выводим его
                // printf("friends[%d]: %s | friend[%d]: %s\n", i, friends[i], j, friend[j]);
                if (strcmp(friends[i],friend[j]) == 0){
                    //выводим взаимных друзей
                    printf("%s", friends[i]);
                    if (i != n - 1){
                        printf(", ");
                    }
                    
                }
            }
        }
        printf("\n");

        //выводим кто подписан на нас, но не взаимно
        //берем каждое имя из второго списка и сравниваем с каждым из первого
        printf("Also Friend of: ");
        for (int i = 0; i < m; i++){
            int flag = 0;
            for (int j = 0; j < n; j++){
                //берем имя из второго спика
                // если имя из второго совпало с именем из первого
                if(strcmp(friend[i],friends[j]) == 0){
                    // то, имя есть. выставляем флаг совпадения
                    flag = 1;
                }
            }
            //если дошли до конца и не нашли совпадений
            if (flag == 0){
                //то выводим это слово
                printf("%s",friend[i]);
                 if (i != m - 1){
                    printf(", ");
                }   
            }
        }
        printf("\n");

    }

    //закрываем файлы
    if (in != NULL) fclose(in);
    if (out != NULL) fclose(out);
    return 0;
}
