#include <assert.h>
#include "../stacks/valid-parentheses/solution.c"
int main(void) {
    assert(isValid("()[]{}"));
    assert(!isValid("(]"));
    assert(!isValid("("));
    assert(isValid(""));
    return 0;
}
