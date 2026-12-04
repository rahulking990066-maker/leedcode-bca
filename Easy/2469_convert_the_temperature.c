// 2469. Convert the Temperature  |  Easy
// Concepts: variables, arithmetic, functions, dynamic memory
// Time: O(1)  Space: O(1)
#include <stdio.h>
#include <stdlib.h>

double* convertTemperature(double celsius, int* returnSize) {
    double* ans = (double*)malloc(2 * sizeof(double));
    ans[0] = celsius + 273.15;          // Kelvin
    ans[1] = celsius * 1.80 + 32.00;    // Fahrenheit
    *returnSize = 2;
    return ans;
}

#ifdef LOCAL
int main(void) {
    int n;
    double* r = convertTemperature(36.50, &n);
    printf("Kelvin = %.5f, Fahrenheit = %.5f\n", r[0], r[1]); // 309.65, 97.7
    free(r);
    return 0;
}
#endif
