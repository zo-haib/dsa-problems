class Solution {
public:
    int secondHighest(string s) {
        vector<int> vec;
        string l="";
        for(char c:s)
        {
            if(isdigit(c)) vec.push_back(c-'0');
        }
        int largest=-1;
        int s_largest=-1;
        for(int i=0;i<vec.size();i++)
        {
            if(vec[i]>largest)
            {
                s_largest=largest;
                largest=vec[i];
            }
            else if(vec[i]>s_largest && vec[i]!=largest)
            {
                s_largest=vec[i];
            }

        }
        return s_largest;

    }
};