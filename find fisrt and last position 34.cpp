class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>output;
        int l1=0,l2=0;
        int r1=nums.size()-1,r2=nums.size()-1;
   
        int max=-1;
        int min=-1;

        while(l1<=r1)
        {
            int mid1=(r1+l1)/2;

            if(nums[mid1]==target)
            {
                max=mid1;
            }
            if(nums[mid1]<=target)
            {
                l1=mid1+1;
            }
            else
            {
                r1=mid1-1;
            }

        }

        while(l2<=r2)
        {
            int mid2=(r2+l2)/2;

            if(nums[mid2]==target)
            {
                min=mid2;
            }
            if(nums[mid2]>=target)
            {
                r2=mid2-1;
            }
            else
            {
                l2=mid2+1;
            }

        }

        output.push_back(min);
        output.push_back(max);

        return output;
        
    }
};