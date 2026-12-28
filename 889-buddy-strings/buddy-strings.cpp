class Solution {
public:
    bool buddyStrings(string s, string goal) {
     unordered_map<char,int>f;
     unordered_map<char,int>g;
     for(int i=0;i<s.size();i++)
     {
        f[s[i]]++;
     }
     for(int j=0;j<goal.size();j++)
     {
        g[goal[j]]++;
     }
     if(f!=g) return false;
     int count = 0;
     for(int i=0;i<s.size();i++)
     {
        if(s[i]!=goal[i]) count++;
     }
     if(count == 2) return true;
     if(count == 0)
     {
        for(auto it: f)
        {
            if(it.second >= 2) return true;
        }
     }
     return false;
     







    }
};