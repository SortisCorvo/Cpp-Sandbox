#include <cstdio>

int main ()
{
    int n;
    scanf ("%d", &n);
    // 任务2： 修改改行
    // for (int i = 1; i <= n; i ++) {
    for (int i = 2, a = 1; a <= n; i = 2 * (a + 1), a ++) {
        // 任务1：修改该行 
        // printf ("%d\n", 2 * i);
        printf ("%d\n", i);
    }
    return 0;
}