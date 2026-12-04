// 2235. Add Two Integers  |  Easy
// Concepts: functions, arithmetic
// Time: O(1)  Space: O(1)
#include <stdio.h>

int sum(int num1, int num2) {
    return num1 + num2;
}

#ifdef LOCAL
int main(void) {
    printf("%d\n", sum(12, 5));   // 17
    printf("%d\n", sum(-10, 4));  // -6
    return 0;
}
#endif
