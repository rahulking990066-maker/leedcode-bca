// 268. Missing Number  |  Medium
// Concepts: arrays, loops, arithmetic
// Idea: expected sum 0..n = n(n+1)/2, subtract actual sum.
// Time: O(n)  Space: O(1)
#include <stdio.h>

int missingNumber(int* nums, int numsSize) {
    int expected = numsSize * (numsSize + 1) / 2;
    int actual = 0;
    for (int i = 0; i < numsSize; i++) actual += nums[i];
    return expected - actual;
}

#ifdef LOCAL
int main(void) {
    int a[] = {3, 0, 1}, b[] = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    printf("%d\n", missingNumber(a, 3));   // 2
    printf("%d\n", missingNumber(b, 9));   // 8
    return 0;
}
#endif
