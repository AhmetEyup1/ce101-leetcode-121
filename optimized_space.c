#include <stdio.h>

int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int maxProfitFound = 0;

    for (int buy = 0; buy < pricesSize; buy++) {
        for (int sell = buy + 1; sell < pricesSize; sell++) {
            int profit = prices[sell] - prices[buy];

            if (profit > maxProfitFound) {
                maxProfitFound = profit;
            }
        }
    }

    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {3, 8, 2, 10};
    int prices4[] = {5};

    int n1 = sizeof(prices1) / sizeof(prices1[0]);
    int n2 = sizeof(prices2) / sizeof(prices2[0]);
    int n3 = sizeof(prices3) / sizeof(prices3[0]);
    int n4 = sizeof(prices4) / sizeof(prices4[0]);

    printf("Test 1: %d\n", maxProfit(prices1, n1));
    printf("Test 2: %d\n", maxProfit(prices2, n2));
    printf("Test 3: %d\n", maxProfit(prices3, n3));
    printf("Test 4: %d\n", maxProfit(prices4, n4));

    return 0;
}   