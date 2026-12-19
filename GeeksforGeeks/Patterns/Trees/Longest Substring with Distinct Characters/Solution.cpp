class Solution {
  public:
    int longestUniqueSubstr(string &s) {
        // code here
        int len=0, l=0, r=0;
        unordered_set<char> unique;
        for(r=0; r<s.size(); r++)
        {
            if(unique.find(s[r])==unique.end())
                unique.insert(s[r]);
            else
            {
                len=max(len, r-l);
                while(s[l]!=s[r])
                {
                    unique.erase(s[l]);
                    l++;
                }
                l++;
            }
        }
        len=max(len, r-l);
        return len;
    }
};
