int maxProfit(int* prices, int pricesSize) {
    int minimum = prices[0];
    int best = 0;
    for (int i = 1; i < pricesSize; ++i) {
        if (prices[i] - minimum > best) best = prices[i] - minimum;
        if (prices[i] < minimum) minimum = prices[i];
    }
    return best;
}
