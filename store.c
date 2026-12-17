#include <stdio.h>
int main(void) {
    int visits = 10000, percent = 2, basket = 45;
    int orders = visits * percent / 100;
    printf("%d orders, USD %d revenue\n", orders, orders * basket);
    return 0;
}
