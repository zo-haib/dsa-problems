class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int maxi=0;
        for(int j=0;j<nums.size()-1;j++ ){
          unordered_map<int,int> even;
          unordered_map<int,int> odd;
        for(int i=j;i<nums.size();i++)
        {
         
            if(nums[i]%2==0) even[nums[i]]++;
            else odd[nums[i]]++;
            if(even.size()==odd.size())  {
                maxi=max(maxi,i-j+1);
            }
        }
        }
        return maxi;
    }
};