class Solution{
public:
    bool isMonotonic(vector<int>& nums){
        int increasingcount=0;
        int decreasingcount=0;
        for(int i=0;i<nums.size()-1;i++){
            if(nums[i]<nums[i+1]){
                increasingcount++;
            }
            else if(nums[i]>nums[i+1]){
                decreasingcount++;
            }
        }
        if(increasingcount>0&&decreasingcount>0){
            return false;
        }
        return true;
    }
};