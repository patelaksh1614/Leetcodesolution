class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        
        int max=0;
        for(int i=0;i<piles.size();i++)
        {
            if(max<piles[i])
            {
                max=piles[i];
            }
        }

        int low=1;
        int high=max;

        int ans = high;

        while(low <= high)
        {
            int mid = (low + high)/2;

            long long hours = 0;

            for(int i = 0; i < piles.size(); i++)
            {
                hours += (piles[i] + mid - 1) / mid;
            }

            if(hours <= h)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        return ans;
    }
};