// 1512. Number of Good Pairs  |  Easy
// Concepts: arrays, nested loops
// Time: O(n^2)  Space: O(1)
#include <stdio.h>

int numIdenticalPairs(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++)
        for (int j = i + 1; j < numsSize; j++)
            if (nums[i] == nums[j]) count++;
    return count;
}

#ifdef LOCAL
int main(void) {
    int a[] = {1, 2, 3, 1, 1, 3};
    printf("%d\n", numIdenticalPairs(a, 6));   // 4
    return 0;
}
#endif
