#include <assert.h>
#include "../arrays-strings/valid-palindrome/solution.c"
int main(void) {
    assert(isPalindrome("A man, a plan, a canal: Panama"));
    assert(isPalindrome(" "));
    assert(!isPalindrome("race a car"));
    return 0;
}
