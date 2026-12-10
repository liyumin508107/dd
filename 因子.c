#include <stdio.h>
int sum_factors(int n) {
    int sum = 0;
    for (int i = 2; i < n; i++) {
        if (n % i == 0) { 
            sum += i;     
        }
    }

    return sum; 
}

int main() {
    int n, result;
    printf("请输入一个整数 n (n 不大于 1000): ");
    scanf("%d", &n);
    if (n > 1000) {
        printf("错误：输入的数字大于 1000。\n");
        return 1;
    }
    result = sum_factors(n);
    printf("%d 的所有因子之和（不包括 1 和本身）为: %d\n", n, result);

    return 0;
}