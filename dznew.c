#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>

#define MAX_LEN 256

int main(void) {
    setlocale(LC_CTYPE,"RUS");
    char str[MAX_LEN];
    printf("Введите предложение: ");
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 1;
    }
    int len = strlen(str);
    if (len > 0 && str[len - 1] == '\n') {
        str[len - 1] = '\0';
    }
    int count = 0;
    int word_len = 0;
    for (int i = 0; ; i++) {
        unsigned char ch = (unsigned char)str[i];

        if (isalpha(ch)) {
            word_len++;
        }
        else {
            if (word_len > 0 && word_len <= 3) {
                count++;
            }
            word_len = 0;

            if (ch == '\0') {
                break;
            }
        }
    }
    printf("Количество слов длиной не более 3 букв: %d\n", count);
    return 0;
}
