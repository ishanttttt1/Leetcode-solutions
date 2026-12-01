class Solution{
public:
    int arraySign(vector<int>& nums){
        int negativecount=0;
        int positivecount=0;
        int zerocount=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]>0){
                positivecount++;
            }
            if(nums[i]<0){
                negativecount++;
            }
            if(nums[i]==0){
                zerocount++;
            }
        }
        if(zerocount>=1){
            return 0;
        }
        if(negativecount %2==0){
            return 1;
        }else{
            return -1;
        }
    }
};