#include <assert.h>
#include "../arrays-strings/best-time-to-buy-and-sell-stock/solution.c"
int main(void) {
    int typical[] = {7, 1, 5, 3, 6, 4};
    int edge[] = {7};
    assert(maxProfit(typical, 6) == 5);
    assert(maxProfit(edge, 1) == 0);
    return 0;
}
