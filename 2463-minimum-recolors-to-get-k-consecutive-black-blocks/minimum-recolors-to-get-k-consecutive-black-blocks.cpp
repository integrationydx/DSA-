class Solution {
public:
    int minimumRecolors(string blocks, int k) {
        int n = blocks.size();
        int mini = INT_MAX;
        int count = 0;
        int low = 0;
        int high = 0;

        while(high < k)
        {
            if(blocks[high] == 'W')
            {
                count++;
            }
            high++;
        }

        mini = min(mini, count);

        while(high < n)
        {
            if(blocks[high] == 'W')
            {
                count++;
            }

            if(blocks[low] == 'W')
            {
                count--;
            }

            low++;
            high++;

            mini = min(mini, count);
        }

        return mini;
    }
};