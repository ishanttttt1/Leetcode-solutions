class Solution{
public:
    int dominantIndex(vector<int>& nums){
        int maxelement=*max_element(nums.begin(),nums.end());
        int maxelementidx=max_element(nums.begin(),nums.end())-nums.begin();
        int twiceofnums=0;
        for(int i=0;i<nums.size();i++){
            if(i==maxelementidx){
                continue;
            }
            twiceofnums=nums[i]*2;
            if(maxelement<twiceofnums){
                return -1;
            }
        }
        return maxelementidx;
    }
};