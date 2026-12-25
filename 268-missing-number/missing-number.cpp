class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int n = nums.size();

        set<int> s;

        for(int i = 0; i < n; i++) {
            s.insert(nums[i]);
        }

        for(int j = 0; j <= n; j++) {
            if(s.find(j) == s.end()) {
                return j;
            }
        }

        return -1;
    }
};