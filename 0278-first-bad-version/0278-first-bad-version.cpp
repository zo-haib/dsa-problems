// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
     int firstBadVersion(int n) {
        int low =1;
        int high=n;
        int mid;
        int ans=n;
        while(low<high)
        {
            mid=low+(high-low)/2;
            if(isBadVersion(mid)) {
                 ans=mid;
                 high=mid;
            }
           
            else
            {
                low=mid+1;
            }

        }
        return ans;
    }
};