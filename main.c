#include <stdio.h>

int combination(int total, int selected)
{
    // 何も選ばない場合、または全部選ぶ場合
    if (selected == 0 || selected == total)
        return 1;

    // パスカルの公式を用いて再帰的に計算する
    return combination(total - 1, selected - 1)
         + combination(total - 1, selected);
}

int main(void)
{
    int total, selected;

    scanf("%d %d", &total, &selected);

    printf("%d\n", combination(total, selected));

    return 0;
}