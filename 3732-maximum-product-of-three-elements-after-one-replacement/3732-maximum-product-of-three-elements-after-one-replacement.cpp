class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n =nums.size();
        long long val1=1LL*nums[0]*nums[1]*100000;
        long long val2=1LL*nums[n-2]*nums[n-1]*100000;
        long long val3 =1LL*nums[0]*nums[n-1]*(-100000);
        return max({val1,val2,val3});
    }
};