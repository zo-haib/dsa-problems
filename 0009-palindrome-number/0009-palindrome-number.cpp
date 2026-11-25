class Solution {
public:
    bool isPalindrome(int x) {
        vector<int> vec;
        if(x<0) return false;
        while(x!=0)
        {
            vec.push_back(x%10);
            x/=10;
        }
        int i=0,j=vec.size()-1;
        while(i<=j)
        {
            if(vec[i]!=vec[j]) return false;
            i++;
            j--;
        }
        return true;
        
    }
};