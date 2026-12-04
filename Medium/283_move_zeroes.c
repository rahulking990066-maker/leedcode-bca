// 283. Move Zeroes  |  Medium
// Concepts: arrays, two-pointer technique
// Idea: 'pos' marks where the next non-zero goes; swap into place.
// Time: O(n)  Space: O(1)
#include <stdio.h>

void moveZeroes(int* nums, int numsSize) {
    int pos = 0;
    for (int i = 0; i < numsSize; i++) {
        if (nums[i] != 0) {
            int t = nums[pos];
            nums[pos] = nums[i];
            nums[i] = t;
            pos++;
        }
    }
}

#ifdef LOCAL
int main(void) {
    int a[] = {0, 1, 0, 3, 12};
    moveZeroes(a, 5);
    for (int i = 0; i < 5; i++) printf("%d ", a[i]);   // 1 3 12 0 0
    printf("\n");
    return 0;
}
#endif
