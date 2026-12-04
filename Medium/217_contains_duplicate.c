// 217. Contains Duplicate  |  Medium
// Concepts: arrays, searching, sorting
// Idea: sort a copy, then duplicates sit next to each other.
// (Nested loops would be O(n^2) and TLE on LeetCode since n <= 1e5.)
// Time: O(n log n)  Space: O(n) for the copy
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

static int cmp(const void* a, const void* b) {
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);        // safe: no overflow
}

bool containsDuplicate(int* nums, int numsSize) {
    int* copy = (int*)malloc(numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++) copy[i] = nums[i];
    qsort(copy, numsSize, sizeof(int), cmp);
    bool found = false;
    for (int i = 1; i < numsSize && !found; i++)
        if (copy[i] == copy[i - 1]) found = true;
    free(copy);
    return found;
}

#ifdef LOCAL
int main(void) {
    int a[] = {1, 2, 3, 1}, b[] = {1, 2, 3, 4};
    printf("%s\n", containsDuplicate(a, 4) ? "true" : "false");   // true
    printf("%s\n", containsDuplicate(b, 4) ? "true" : "false");   // false
    return 0;
}
#endif
