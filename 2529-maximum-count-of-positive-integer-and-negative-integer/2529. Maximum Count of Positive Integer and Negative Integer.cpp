class Solution{
public:
    int maximumCount(vector<int>& nums){
        int n=nums.size();
        int low=0;
        int high=n;
        while(low<high){
            int mid=low+(high-low)/2;
            if(nums[mid]<0){
                low=mid+1;
            }else{
                high=mid;
            }
        }
            int negativecount=low;
                low=0;
                high=n;
            while(low<high){
                int mid=low+(high-low)/2;
                if(nums[mid]<=0){
                    low=mid+1;
                }else{
                    high=mid;
                }
            }
            int positivecount=n-low;
            return max(negativecount,positivecount);
    }
};