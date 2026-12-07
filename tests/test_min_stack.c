#include <assert.h>
#include "../stacks/min-stack/solution.c"
int main(void) {
    MinStack* stack = minStackCreate();
    assert(stack != NULL);
    minStackPush(stack, -2); minStackPush(stack, 0); minStackPush(stack, -3);
    assert(minStackGetMin(stack) == -3);
    minStackPop(stack);
    assert(minStackTop(stack) == 0 && minStackGetMin(stack) == -2);
    minStackPush(stack, -2); minStackPop(stack);
    assert(minStackGetMin(stack) == -2);
    minStackFree(stack);
    return 0;
}
