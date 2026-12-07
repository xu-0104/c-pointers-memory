/* 第 1 課示範：位址與指標
 * 先「猜」每一行會印什麼，再編譯執行對答案。
 *   gcc -Wall -Wextra -g -o 01_address exercises/01_address.c
 */
#include <stdio.h>

int main(void)
{
    int a = 10;     /* 一個置物櫃，裡面放 10 */
    int *p = &a;    /* p 是一張紙條，上面寫著 a 的櫃號（位址） */

    printf("a        = %d\n", a);
    printf("&a       = %p   <- a 的位址（櫃號）\n", (void *)&a);
    printf("p        = %p   <- p 裡存的東西，跟 &a 一樣\n", (void *)p);
    printf("*p       = %d   <- 照紙條去打開櫃子，拿到裡面的值\n", *p);
    printf("&p       = %p   <- p 自己也是變數，也有自己的櫃號\n", (void *)&p);

    *p = 99;        /* 照紙條去把櫃子裡的東西換成 99 */
    printf("執行 *p = 99 之後，a = %d\n", a);

    printf("sizeof(a)  = %zu bytes\n", sizeof(a));
    printf("sizeof(p)  = %zu bytes  <- 指標大小只跟系統位元數有關\n", sizeof(p));
    printf("sizeof(char *) = %zu, sizeof(double *) = %zu\n",
           sizeof(char *), sizeof(double *));

    return 0;
}



