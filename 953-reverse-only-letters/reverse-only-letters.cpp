class Solution {
public:
    string reverseOnlyLetters(string s) {
        int n = s.size();
int low = 0;
int high = n-1;

while(low < high)
{
    if(isalpha(s[low]) && isalpha(s[high]))
    {
        swap(s[low], s[high]);
        low++;
        high--;
    }
    else if(!isalpha(s[low]))
    {
        low++;
    }
    else
    {
        high--;
    }
}

return s;
    }
};