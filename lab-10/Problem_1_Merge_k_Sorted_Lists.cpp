// Name: Shan | SAP ID: 72387
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x, ListNode* n = nullptr) : val(x), next(n) {}
};
struct Compare {
    bool operator()(ListNode* a, ListNode* b) const { return a->val > b->val; }
};
ListNode* mergeKLists(vector<ListNode*>& lists) {
    priority_queue<ListNode*, vector<ListNode*>, Compare> pq;
    for (ListNode* head : lists)
        if (head) pq.push(head);
    ListNode dummy(0);
    ListNode* tail = &dummy;
    while (!pq.empty()) {
        ListNode* node = pq.top();
        pq.pop();
        if (node->next) pq.push(node->next);
        tail->next = node;
        tail = node;
    }
    tail->next = nullptr;
    return dummy.next;
}
int main() {
    ListNode a3(5), a2(4, &a3), a1(1, &a2);
    ListNode b3(4), b2(3, &b3), b1(1, &b2);
    ListNode c2(6), c1(2, &c2);
    vector<ListNode*> lists = {&a1, &b1, &c1};
    ListNode* result = mergeKLists(lists);
    cout << "Name: Shan | SAP ID: 72387\n";
    cout << "Input: [[1,4,5], [1,3,4], [2,6]]\n";
    cout << "Output: ";
    for (; result; result = result->next)
        cout << result->val << (result->next ? " " : "\n");
    return 0;
}
