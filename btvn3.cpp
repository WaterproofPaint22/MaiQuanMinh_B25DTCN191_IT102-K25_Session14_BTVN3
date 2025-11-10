#include <stdio.h>
float SUM(float num1, float num2) {
    float sum = num1 + num2;
    return sum;
}
int main() {
    float num1, num2, result;
    printf("Nhap so thu nhat: ");
    scanf("%f", &num1);
    printf("Nhap so thu hai: ");
    scanf("%f", &num2);
    result = SUM(num1, num2);
    printf("Tong hai so la: %f\n", result);
    return 0;
}
