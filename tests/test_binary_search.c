#include <assert.h>
#include "../basic-algorithms/binary-search/solution.c"
int main(void) {
    int typical[] = {-1, 0, 3, 5, 9, 12};
    int edge[] = {1};
    assert(search(typical, 6, 9) == 4);
    assert(search(edge, 1, 2) == -1);
    assert(search(typical, 0, 0) == -1);
    return 0;
}
