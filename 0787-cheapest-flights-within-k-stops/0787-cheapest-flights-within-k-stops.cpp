class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<pair<int,int>>adj[n];
        for(auto it:flights){
            adj[it[0]].push_back({it[1],it[2]});
        }
            queue<pair<int,pair<int,int>>>q;
            q.push({0,{src,0}});
            vector<vector<int>>dist(n,vector<int>(k+2,1e9));
            dist[src][0]=0;
            while(!q.empty()){
                auto it=q.front();
                q.pop();
                int stops=it.first;
                int node=it.second.first;
                int cost=it.second.second;
                if(stops>k) continue;
                for(auto iter:adj[node]){
                    int adjnode=iter.first;
                    int edw=iter.second;
                    int newcost=cost+edw;
                    if(newcost<dist[adjnode] [stops+1]){
                        dist[adjnode][stops+1]=newcost;
                        q.push({stops+1,{adjnode,newcost}});
                    }
                }
            }
        
             int ans=1e9;

        for(int i=0;i<=k+1;i++) {
            ans=min(ans,dist[dst][i]);
        }

        return ans==1e9 ? -1 : ans;
    }
};