// 1295. Find Numbers with Even Number of Digits  |  Easy
// Concepts: loops, conditions, arrays
// Time: O(n * d)  Space: O(1)
#include <stdio.h>

int findNumbers(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        int x = nums[i], digits = 0;
        while (x > 0) { digits++; x /= 10; }
        if (digits % 2 == 0) count++;
    }
    return count;
}

#ifdef LOCAL
int main(void) {
    int a[] = {12, 345, 2, 6, 7896};
    printf("%d\n", findNumbers(a, 5));   // 2
    return 0;
}
#endif
