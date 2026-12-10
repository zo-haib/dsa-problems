class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp1;
        for(int i=0;i<nums.size();i++)
        {
            mp1[nums[i]]=i;
        }
        for(int i=0;i<operations.size();i++)
        {
            int old=operations[i][0];
            int newv=operations[i][1];
            int idx=mp1[old];
            nums[idx]=newv;
            mp1[newv]=idx;
            mp1.erase(old);
        }
        return nums;
        


    }
};