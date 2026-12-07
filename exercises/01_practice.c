/* 第 1 課作業：自己動手寫（把每個 TODO 完成）
 * 編譯執行：
 *   gcc -Wall -Wextra -g -o 01_practice exercises/01_practice.c
 *   ./01_practice
 * 要求：編譯時不能有任何 warning。
 */
#include <stdio.h>

int main(void)
{
    double price = 3.5;
    char grade = 'A';

    /* TODO 1：宣告一個指標 pp，指向 price */
        double *pp = &price;
    /* TODO 2：宣告一個指標 pg，指向 grade */
        char *pg = &grade;

    /* TODO 3：只能透過 pp 和 pg（不能直接寫 price、grade），
     *         把 price 改成 9.9、grade 改成 'B' */
        *pp = 9.9;
        *pg = 'B';
    /* TODO 4：印出 price 和 grade，確認它們真的被改了 */
        printf("price = %f\n", price);
        printf("grade = %c\n", grade);

    /* TODO 5：印出 sizeof(price)、sizeof(pp)、sizeof(grade)、sizeof(pg)
     *         並在下方註解寫下：為什麼 sizeof(pp) 和 sizeof(pg) 一樣，
     *         但 sizeof(price) 和 sizeof(grade) 不一樣？
     */
        printf("%zu\n", sizeof(pp));   // sizeof 的結果要用 %zu 印，用 %d 會有 warning
        printf("%zu\n", sizeof(pg));
        printf("%zu\n", sizeof(price));
        printf("%zu\n", sizeof(grade));
    /* 我的解釋：
     *
     */

    /* 挑戰題（選做）：宣告 int **pp2，讓它指向一個 int 指標，
     * 再透過 **pp2 改掉原本的 int 值。這叫「指標的指標」。 */
    /* 挑戰題：指標的指標 */
    int n = 1;
    int *pn = &n;
    int **pp2 = &pn;

    **pp2 = 42;
    printf("n = %d, *pn = %d, **pp2 = %d\n", n, *pn, **pp2);
    printf("pn = %p, *pp2 = %p\n", (void *)pn, (void *)*pp2);
    
    return 0;
}
