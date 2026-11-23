#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "cat dog bird cat dog fox cat dog dog";
    size_t str_end = strlen(str);
    char* ptr1 = str;
    char* ptr2 = str;
    char word1[1000];
    char word2[1000];
    size_t len = -1;
    int max_count = 0;
    
    printf("  str: %s\n", str);
    
    // Получение слова word1, которое мы будем сейчас проверять (подсчитывать)
    // Пока конец строки больше (расстояние от начала str до конца), чем указатель на конец очередного слова
    while (str + str_end > ptr1 + len + 1) {
      ptr1 = ptr1 + len + 1;
      size_t len_end = strlen(ptr1);  
      sscanf(ptr1, "%s", word1);
      printf("word1: %s \n", word1);

      len = strlen(word1);
      int count = 1;

      // Пока конец строки больше (расстояние от текущего word1 до конца), чем указатель на конец очередного слова
      // мы не достигли конца строки и можно считывать это очередное слово (оно существует)
      printf("%zu > %zu", ptr1 + len_end, ptr2 + len + 1);
      while (ptr1 + len_end > ptr2 + len + 1) {
        ptr2 = ptr2 + len + 1;
        sscanf(ptr2, "%s", word2);
        printf("| %s ", word2);
        len = strlen(word2);

        // Если новое очередное слово совпадает с тем, что мы проверяем
        if (strcmp(word1, word2) == 0) {  // string compare - строковое сравнение
          // то увеличиваем счётчик
          count += 1;
        }
      }
      printf("| %d\n", count);
      if (count > max_count) {
        max_count = count;
      }
      len = strlen(word1);
    }

    printf("max_count: %d\n", max_count);
    return 0;
}