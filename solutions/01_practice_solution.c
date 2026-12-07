/* 第 1 課作業 —— 參考答案（先自己寫過 exercises/01_practice.c 再來對）
 * 編譯執行：
 *   gcc -Wall -Wextra -g -o 01_solution solutions/01_practice_solution.c
 *   ./01_solution
 */
#include <stdio.h>

int main(void)
{
    double price = 3.5;
    char grade = 'A';

    /* TODO 1：指標的型別要跟「被指的東西」一樣 → double 用 double * */
    double *pp = &price;

    /* TODO 2：char 用 char * */
    char *pg = &grade;

    /* TODO 3：*pp 就是「照紙條去開 price 的櫃子」，所以 *pp = 9.9 等於 price = 9.9 */
    *pp = 9.9;
    *pg = 'B';

    /* TODO 4：double 用 %f（%.1f 只顯示一位小數），char 用 %c */
    printf("price = %.1f\n", price);
    printf("grade = %c\n", grade);

    /* TODO 5：sizeof 的結果型別是 size_t，要用 %zu 印，用 %d 會出 warning */
    printf("sizeof(price) = %zu\n", sizeof(price));   /* 8：double 本身佔 8 bytes */
    printf("sizeof(pp)    = %zu\n", sizeof(pp));      /* 8：存一個位址 */
    printf("sizeof(grade) = %zu\n", sizeof(grade));   /* 1：char 固定 1 byte */
    printf("sizeof(pg)    = %zu\n", sizeof(pg));      /* 8：也是存一個位址 */

    /* 我的解釋：
     *   pp 和 pg 裡面裝的都只是「一個位址（櫃號）」。不管櫃子多大，
     *   櫃號的長度都一樣，由系統位元數決定：64-bit 是 8 bytes，32-bit MCU 是 4 bytes。
     *   price 和 grade 是「櫃子裡的東西本身」，double 要 8 bytes、char 只要 1 byte，所以不同。
     *   （注意：sizeof(price) 剛好也是 8 只是巧合，跟 sizeof(pp) 是 8 的原因完全不同）
     */

    /* 挑戰題：指標的指標 */
    int n = 1;
    int *pn = &n;       /* pn 存 n 的位址 */
    int **pp2 = &pn;    /* pp2 存 pn 的位址（紙條的紙條） */

    **pp2 = 42;         /* *pp2 → 拿到 pn；**pp2 → 再照 pn 去開 n 的櫃子 */
    printf("n = %d, *pn = %d, **pp2 = %d\n", n, *pn, **pp2);
    printf("pn = %p, *pp2 = %p  <- 一樣，*pp2 就是 pn\n", (void *)pn, (void *)*pp2);

    return 0;
}
