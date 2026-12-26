class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        
    }
};
class Solution {
public:
    int findMaximumXOR(vector<int>& nums) {
        int ans = 0, mask = 0;

        for (int i = 30; i >= 0; i--) {
            mask |= (1 << i);

            unordered_set<int> st;

            for (int num : nums)
                st.insert(num & mask);

            int candidate = ans | (1 << i);

            for (int prefix : st) {
                if (st.count(prefix ^ candidate)) {
                    ans = candidate;
                    break;
                }
            }
        }

        return ans;
    }
};