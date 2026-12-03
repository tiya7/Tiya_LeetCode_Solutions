class Solution {
public:
    Solution(ListNode* head) {
        
    }
    
    int getRandom() {
        
    }
};
class Solution {
public:
    ListNode* head;

    Solution(ListNode* head) {
        this->head = head;
    }

    int getRandom() {
        int ans = 0;
        int count = 0;

        ListNode* temp = head;

        while (temp != NULL) {
            count++;

            if (rand() % count == 0)
                ans = temp->val;

            temp = temp->next;
        }

        return ans;
    }
};