#include <stdio.h>

int main(void) {
    int x;         // 入力値
    double result; // 計算結果

    scanf("%d", &x);      // intを入力

    result = x * 1.08;    // doubleで計算

    printf("%d", (int)result); // intへキャストして表示

    return 0;
}
