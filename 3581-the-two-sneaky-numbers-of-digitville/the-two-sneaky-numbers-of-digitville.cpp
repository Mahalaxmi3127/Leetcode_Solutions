class Solution {
public:
    vector<int> getSneakyNumbers(vector<int>& nums) {
        int n= nums.size()-2;
        vector<int> cnt(n,0);
        vector<int> ans;
        for (int i=0;i<nums.size();i++) {
            cnt[nums[i]]++;
            if (cnt[nums[i]]==2) {
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};