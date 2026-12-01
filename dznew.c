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




#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>
#include <stdlib.h>


int main() {
	system("chcp 1251");
	setlocale(LC_CTYPE, "RUS");
	char a[50][50];
	int i, j, m, n;
	printf("Введите количество строк: ");
	scanf("%d", &n);
	printf("Введите количество столбцов: ");
	scanf("%d", &m);
	if (!(n < 50) || !(m < 50)) return;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			char
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
}
