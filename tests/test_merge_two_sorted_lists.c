#include <assert.h>
#include "../linked-lists/merge-two-sorted-lists/solution.c"
int main(void) {
    struct ListNode a = {1, 0}, b = {2, 0}, c = {4, 0};
    struct ListNode d = {1, 0}, e = {3, 0}, f = {4, 0};
    a.next = &b; b.next = &c; d.next = &e; e.next = &f;
    struct ListNode* head = mergeTwoLists(&a, &d);
    int expected[] = {1, 1, 2, 3, 4, 4};
    for (int i = 0; i < 6; ++i) { assert(head != 0 && head->val == expected[i]); head = head->next; }
    assert(head == 0);
    assert(mergeTwoLists(0, 0) == 0);
    return 0;
}
