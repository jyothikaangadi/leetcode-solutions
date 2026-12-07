#include <assert.h>
#include <stdlib.h>
#include "../arrays-strings/two-sum/solution.c"
int main(void) {
    int n1[] = {2, 7, 11, 15}, count = 0;
    int* r = twoSum(n1, 4, 9, &count);
    assert(count == 2 && r[0] == 0 && r[1] == 1); free(r);
    int n2[] = {3, 3};
    r = twoSum(n2, 2, 6, &count);
    assert(count == 2 && r[0] == 0 && r[1] == 1); free(r);
    return 0;
}
