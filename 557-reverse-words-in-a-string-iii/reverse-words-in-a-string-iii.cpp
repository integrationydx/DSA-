class Solution {
public:
    void fun(string &s, int low, int high)
    {
        while(low < high)
        {
            swap(s[low], s[high]);
            low++;
            high--;
        }
    }

    string reverseWords(string s) {
        int low = 0;
        int n = s.size();

        for(int high = 0; high < n; high++)
        {
            if(high == n-1 || s[high+1] == ' ')
            {
                fun(s, low, high);
                high++;
                low = high + 1;
            }
        }

        return s;
    }
};