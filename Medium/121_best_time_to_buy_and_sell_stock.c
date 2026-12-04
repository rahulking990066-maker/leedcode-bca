// 121. Best Time to Buy and Sell Stock  |  Medium
// Concepts: arrays, iteration, logic
// Idea: track the lowest price so far; profit = today - lowest.
// Time: O(n)  Space: O(1)
#include <stdio.h>

int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0], best = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) minPrice = prices[i];
        else if (prices[i] - minPrice > best) best = prices[i] - minPrice;
    }
    return best;
}

#ifdef LOCAL
int main(void) {
    int a[] = {7, 1, 5, 3, 6, 4}, b[] = {7, 6, 4, 3, 1};
    printf("%d\n", maxProfit(a, 6));   // 5
    printf("%d\n", maxProfit(b, 5));   // 0
    return 0;
}
#endif
