#include <stdio.h>

int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minPrice = prices[0];
    int maxProfitFound = 0;

    for (int i = 1; i < pricesSize; i++) {
        int profit = prices[i] - minPrice;

        if (profit > maxProfitFound) {
            maxProfitFound = profit;
        }

        if (prices[i] < minPrice) {
            minPrice = prices[i];
        }
    }

    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {3, 8, 2, 10};
    int prices4[] = {5};

    printf("Test 1: %d\n", maxProfit(prices1, 6));
    printf("Test 2: %d\n", maxProfit(prices2, 5));
    printf("Test 3: %d\n", maxProfit(prices3, 4));
    printf("Test 4: %d\n", maxProfit(prices4, 1));

    return 0;
}