class Solution {
public:
    int totalFruit(vector<int>& fruits) {
       int n = fruits.size();
       unordered_map<int,int>f;
      int low = 0;
      int high = 0;
      int maxi = 0;
      while(high<n)
      {
        f[fruits[high]]++;
        while(f.size() > 2)
        {
            f[fruits[low]]--;
            if(f[fruits[low]] == 0) f.erase(fruits[low]);
            low++;
        }
        maxi = max(maxi,high-low+1);
        high++;
      }
     return maxi;
    }
};