class Solution {
public:
    int divisorSubstrings(int num, int k) {
        vector<int> f;
        int temp = num;

        while(num > 0)
        {
            f.push_back(num % 10);
            num /= 10;
        }

        int count = 0;
        reverse(f.begin(), f.end());
        int n = f.size();

        for(int i = 0; i <= n-k; i++)
        {
            int res = 0;

            for(int j = i; j < i+k; j++)
            {
                res = res * 10 + f[j];
            }

            if(res != 0 && temp % res == 0)
            {
                count++;
            }
        }

        return count;
    }
};