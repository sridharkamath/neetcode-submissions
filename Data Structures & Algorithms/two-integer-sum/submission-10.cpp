class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> s;
        vector<int> ans;
        for(int i=0;i<nums.size();++i){
            int t = target-nums[i];
            if (s.count(t)){
                ans.push_back(s[t]);
                ans.push_back(i);
                break;
            }
            s[nums[i]]=i; 
        }
        return ans;
    }
};
