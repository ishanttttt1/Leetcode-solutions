class Solution{
public:
    long long subArrayRanges(vector<int>& nums){
    int n=nums.size();
    long long ans_range=0;
    for(int i=0;i<nums.size();i++){
    int max_element=nums[i];
    int min_element=nums[i];
    for(int j=i;j<n;j++){
    max_element=max(max_element,nums[j]);
    min_element=min(min_element,nums[j]);
    ans_range=ans_range+(long long)max_element-min_element;
    }
    }
    return ans_range;
    }
};