class Solution {
public:
    Solution(vector<int>& nums) {
        
    }
    
    vector<int> reset() {
        
    }
    
    vector<int> shuffle() {
        
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * vector<int> param_1 = obj->reset();
 * vector<int> param_2 = obj->shuffle();
 */
class Solution {
public:
    vector<int> original;

    Solution(vector<int>& nums) {
        original = nums;
    }

    vector<int> reset() {
        return original;
    }

    vector<int> shuffle() {
        vector<int> ans = original;

        for (int i = 0; i < ans.size(); i++) {
            int j = i + rand() % (ans.size() - i);
            swap(ans[i], ans[j]);
        }

        return ans;
    }
};