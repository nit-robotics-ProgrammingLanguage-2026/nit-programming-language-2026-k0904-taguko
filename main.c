#include <stdio.h>

int main(void)
{
    char str[100];

    scanf("%s", str);

    // 大文字を小文字に、小文字を大文字に変換するループ
    for (int cnt = 0; str[cnt] != '\0'; cnt++) {
        // ASCIIコード表において 'A' は 65，'a' は 97 であり，差は 32（0x20）である．
        if (str[cnt] >= 'a' && str[cnt] <= 'z') {
            str[cnt] -= 32;
        } else if (str[cnt] >= 'A' && str[cnt] <= 'Z') {
            str[cnt] += 32;
        }
    }

    printf("%s", str);

    return 0;
}
