#include <stdio.h>
#include <stdlib.h> 
int gcd(int a, int b) {
    a = abs(a);
    b = abs(b);

    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int lcm(int a, int b, int gcd_val) {
    if (gcd_val == 0) {
        return 0;
    }
    return abs((a / gcd_val) * b);
}
int main() {
    int num1, num2;
    int gcd_result, lcm_result;
    printf("请输入两个整数（用空格分隔）: ");
    scanf("%d %d", &num1, &num2);
    gcd_result = gcd(num1, num2);
    lcm_result = lcm(num1, num2, gcd_result);
    printf("%d 和 %d 的最大公约数是: %d\n", num1, num2, gcd_result);
    printf("%d 和 %d 的最小公倍数是: %d\n", num1, num2, lcm_result);

    return 0;
}