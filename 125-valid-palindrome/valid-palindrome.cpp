class Solution {
public:
bool fun(vector<char> &f)
{
    int n = f.size();
    int low = 0;
    int high = n-1;
    while(low<=high)
    {
        if(f[low] == f[high]) 
        {
            low++;
            high--;
        }
        else{
            return false;
        }
    }
    return true;
}
    bool isPalindrome(string s) {
        vector<char>f;
        int n = s.size();
        for(int i=0;i<n;i++)
        {
            if(isupper(s[i]))
            {
                f.push_back(tolower(s[i]));
            }
            else if(isalnum(s[i]))
            {
               f.push_back(s[i]);
            }
            else{
                continue;
            }
        }
        return fun(f);


    }
};