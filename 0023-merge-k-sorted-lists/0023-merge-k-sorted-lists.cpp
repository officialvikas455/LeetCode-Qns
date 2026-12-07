class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        vector<int> v;

        // Store all node values in a vector
        for (int i = 0; i < lists.size(); i++) {
            ListNode* temp = lists[i];

            while (temp != NULL) {
                v.push_back(temp->val);
                temp = temp->next;
            }
        }

        // Sort 
        sort(v.begin(), v.end());

        // Create a new sorted linked list
        ListNode* dummy = new ListNode(-1);
        ListNode* temp = dummy;

        for (int x : v) {
            temp->next = new ListNode(x);
            temp = temp->next;
        }

        return dummy->next;
    }
};