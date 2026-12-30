class Solution {
public:
    typedef pair<int, ListNode*> pil;

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.empty()) return nullptr;

        priority_queue<pil, vector<pil>, greater<pil>> heap;

        for (ListNode* node : lists) {
            if (node != nullptr) {
                heap.push({node->val, node});
            }
        }

        ListNode dummy(-1); 
        ListNode* temp = &dummy;

        while (!heap.empty()) {
            ListNode* node = heap.top().second;
            heap.pop();

            temp->next = node;
            temp = temp->next;

            if (node->next != nullptr) {
                heap.push({node->next->val, node->next});
            }
        }

        return dummy.next;
    }
};