class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int start=0;
        int end=0;

        for(int i=0;i<t.size();i++)
        {
            if(s[start]==t[i])
            {
                start++;
            }
            start=max(start,end+1);
            if(s[end]==t[i])
            {
                end++;
            }
            if(start==s.size()||end==s.size())
            {
                return true;
            }
        }
        return false;
    }
};