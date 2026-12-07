#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char* s) {
    int length = (int)strlen(s);
    char* stack = (char*)malloc((size_t)length * sizeof(char));
    if (length > 0 && stack == NULL) return false;
    int top = 0;
    for (int i = 0; i < length; ++i) {
        char c = s[i];
        if (c == '(' || c == '[' || c == '{') {
            stack[top++] = c;
        } else {
            if (top == 0) { free(stack); return false; }
            char open = stack[--top];
            if ((c == ')' && open != '(') || (c == ']' && open != '[') || (c == '}' && open != '{')) {
                free(stack);
                return false;
            }
        }
    }
    bool valid = top == 0;
    free(stack);
    return valid;
}
