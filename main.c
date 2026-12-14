#include <stdio.h>

int main(void)
{
    int limit;
    long long total = 0;
    long long number;

    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    if (limit < 0) {
        printf("NG");
        return 0;
    }

    for (number = 1; number <= limit; number++) {
        // 3または5の倍数は合計に加えない。
        if (number % 3 == 0 || number % 5 == 0) {
            continue;
        }

        // 条件に合う数だけを合計する。
        total += number;
    }

    printf("%lld", total);
    return 0;
}