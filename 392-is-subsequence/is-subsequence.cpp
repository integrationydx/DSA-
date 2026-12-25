class Solution {
public:
    bool isSubsequence(string s, string t) {
      int low = 0;
      int l = 0;
      int n = t.size();
      while(l<s.size() && low<n)
      {
        if(s[l] == t[low])
        {
            l++;
            low++;
        }
        else{ 
           low++;
        }
      }
      return l == s.size();

      
    }
};