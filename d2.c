#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "cat dog bird cat dog fox cat dog dog";

    char *word = strtok(str, " ");  // у нас слова разделены пробелами
    printf("%s", word);
    
    return 0;
}