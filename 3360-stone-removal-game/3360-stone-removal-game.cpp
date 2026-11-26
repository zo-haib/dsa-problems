class Solution {
public:
    bool canAliceWin(int n) {
        int Alice=10;
        bool alice=true;
       while(n>=Alice)
       {
        n-=Alice;
        alice=!alice;
        Alice--;
       }
       return !alice;


    }
};