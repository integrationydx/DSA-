class Solution {
public:
    int minLights(vector<int>& lights) {

        auto ravelunico = lights;

        int n = lights.size();

        vector<int> diff(n + 1, 0);

        for(int i = 0; i < n; i++)
        {
            if(lights[i] > 0)
            {
                int v = lights[i];

                int L = max(0, i - v);
                int R = min(n - 1, i + v);

                diff[L]++;

                if(R + 1 < n)
                {
                    diff[R + 1]--;
                }
            }
        }

        vector<int> visible(n, 0);

        int cur = 0;

        for(int i = 0; i < n; i++)
        {
            cur += diff[i];

            if(cur > 0)
            {
                visible[i] = 1;
            }
        }

        int ans = 0;

        for(int i = 0; i < n; )
        {
            if(visible[i])
            {
                i++;
                continue;
            }

            int len = 0;

            while(i < n && !visible[i])
            {
                len++;
                i++;
            }

            ans += (len + 2) / 3;
        }

        return ans;
    }
};