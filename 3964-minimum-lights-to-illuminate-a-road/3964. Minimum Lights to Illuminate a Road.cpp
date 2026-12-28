class Solution{
public:
    int minLights(vector<int>&lights){
        int n = lights.size();
        vector<int> ans(n, 0);
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++){
            if (lights[i] > 0) {
                int left=max(0, i - lights[i]);
                int right=min(n-1,i+lights[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }
        int sum = 0;
        for (int i = 0; i < n; i++){
            sum += diff[i];
            ans[i] =(sum > 0)?1:0;
        }
        int additionalbulbcount=0;
        int i=0;
        while(i<n){
            if(ans[i]==1){
                i++;
                continue;
            }
            int pos=min(i+1,n - 1);
            int left=max(0,pos-1);
            int right=min(n-1,pos+1);
            additionalbulbcount++;
            i=right + 1;
        }
        return additionalbulbcount;
    }
};