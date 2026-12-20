class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int, int> mpp;
        
        for(int i=0;i<size(nums);i++){
            int target = nums[i];
            if(mpp.find(target)!=mpp.end()){
                return 1;
            }
            mpp[target]=i;
        }
        return {};
    }
};