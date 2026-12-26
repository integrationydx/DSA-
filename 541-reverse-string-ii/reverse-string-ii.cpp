class Solution {
public:

    void fun(string &s, int k, int start)
    {
        string res = "";
        int cnt = k;

        for(int i = start; i < s.size(); i++)
        {
            if(cnt == 0)
            {
                break;
            }
            else
            {
                res.push_back(s[i]);
                cnt--;
            }
        }

        reverse(res.begin(), res.end());

        for(int i = 0; i < res.size(); i++)
        {
            s[start+i] = res[i];
        }
    }

    string reverseStr(string s, int k) {
        int n = s.size();

        for(int i = 0; i < n; i += 2*k)
        {
            fun(s, k, i);
        }

        return s;
    }
};