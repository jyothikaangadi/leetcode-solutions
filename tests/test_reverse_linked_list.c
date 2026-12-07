#include <assert.h>
#include "../linked-lists/reverse-linked-list/solution.c"
int main(void) {
    struct ListNode a = {1, 0}, b = {2, 0}, c = {3, 0};
    a.next = &b; b.next = &c;
    struct ListNode* head = reverseList(&a);
    assert(head == &c && head->next == &b && b.next == &a && a.next == 0);
    assert(reverseList(0) == 0);
    return 0;
}
