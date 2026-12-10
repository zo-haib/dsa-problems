class Solution {
public:
    int maxCount(vector<int>& banned, int n, int maxSum) {
        unordered_map<int,int> mp;
        vector<int>vec;
        for(auto& n:banned) mp[n]++;
        int sum=0;
        for(int i=1;i<=n;i++)
        {
            if(sum+i<=maxSum && mp[i]==0)
            {
                sum+=i;
                vec.push_back(i);
            }

        }
        return vec.size();
    }
};