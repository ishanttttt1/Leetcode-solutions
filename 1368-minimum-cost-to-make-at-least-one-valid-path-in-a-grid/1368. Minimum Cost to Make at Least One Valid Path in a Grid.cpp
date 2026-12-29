class Solution{
public:
    int minCost(vector<vector<int>>& grid){
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<int>>dist(m,vector<int>(n,INT_MAX));
        dist[0][0]=0;
        priority_queue<tuple<int,int,int>,vector<tuple<int,int,int>>,greater<tuple<int,int,int>>>pq;
        pq.push({0,0,0});
        int dr[4]={0,0,1,-1};
        int dc[4]={1,-1,0,0};
        while(!pq.empty()){
            tuple<int,int,int>curr=pq.top();
            pq.pop();
            int cost=get<0>(curr);
            int row=get<1>(curr);
            int col=get<2>(curr);
            if(cost>dist[row][col]){
                continue;
            }
        for(int i=0;i<4;i++){
            int nr=row+dr[i];
            int nc=col+dc[i];
            if(nr<0||nc<0||nr>=m||nc>=n){
                continue;
            }
            int newcost=cost;
            if(grid[row][col]!=i+1){
                newcost++;
            }
            if(newcost<dist[nr][nc]){
                dist[nr][nc]=newcost;
                pq.push({newcost,nr,nc});
            }
        }
        }
        return dist[m-1][n-1];
    }
};