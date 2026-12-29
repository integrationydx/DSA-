class Solution {
public:
    vector<int> beautifulArray(int n) {
        if(n == 1) return {1};

        vector<int> f;

        for(int i = 1; i <= n; i++)
        {
            f.push_back(i);
        }

        vector<int> g;
        vector<int> h;

        for(int i = 0; i < f.size(); i++)
        {
            if(f[i] % 2 == 0)
            {
                g.push_back(f[i]);
            }
            else
            {
                h.push_back(f[i]);
            }
        }

        g = beautifulArray(g.size());
        h = beautifulArray(h.size());

        for(int i = 0; i < g.size(); i++)
        {
            g[i] = 2*g[i];
        }

        for(int i = 0; i < h.size(); i++)
        {
            h[i] = 2*h[i]-1;
        }

        g.insert(g.end(), h.begin(), h.end());

        return g;
    }
};