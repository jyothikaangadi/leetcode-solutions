#include <limits.h>
#include <stdlib.h>

typedef struct MinStack {
    int* values;
    int* minima;
    int size;
    int capacity;
} MinStack;

MinStack* minStackCreate(void) {
    MinStack* stack = (MinStack*)malloc(sizeof(MinStack));
    if (stack == NULL) return NULL;
    stack->values = NULL;
    stack->minima = NULL;
    stack->size = 0;
    stack->capacity = 0;
    return stack;
}

void minStackPush(MinStack* obj, int val) {
    if (obj->size == obj->capacity) {
        int capacity = obj->capacity == 0 ? 16 : obj->capacity * 2;
        int* values = (int*)realloc(obj->values, (size_t)capacity * sizeof(int));
        if (values == NULL) return;
        obj->values = values;
        int* minima = (int*)realloc(obj->minima, (size_t)capacity * sizeof(int));
        if (minima == NULL) return;
        obj->minima = minima;
        obj->capacity = capacity;
    }
    obj->values[obj->size] = val;
    obj->minima[obj->size] = obj->size == 0 || val < obj->minima[obj->size - 1]
        ? val : obj->minima[obj->size - 1];
    ++obj->size;
}

void minStackPop(MinStack* obj) {
    if (obj->size > 0) --obj->size;
}

int minStackTop(MinStack* obj) {
    return obj->size > 0 ? obj->values[obj->size - 1] : INT_MIN;
}

int minStackGetMin(MinStack* obj) {
    return obj->size > 0 ? obj->minima[obj->size - 1] : INT_MIN;
}

void minStackFree(MinStack* obj) {
    if (obj == NULL) return;
    free(obj->values);
    free(obj->minima);
    free(obj);
}
