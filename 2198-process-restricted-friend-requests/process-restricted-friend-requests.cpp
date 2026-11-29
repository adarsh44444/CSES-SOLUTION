class Solution {
public:
vector<int> parent,rank;
int find(int x){
    if(x==parent[x]) return x;
    return parent[x]=find(parent[x]);
}
void unite(int x,int y){
    x=find(x);
    y=find(y);
    if(x==y) return;
    if(rank[x]<rank[y]){
        parent[x]=y;
    }
    else if(rank[x]>rank[y]){
        parent[y]=x;
    }
    else{
        parent[x]=y;
        rank[y]++;
    }
}
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        rank.resize(n,0);
        parent.resize(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<bool> ans;
        for(auto it:requests){
            int pu=find(it[0]);
            int pv=find(it[1]);
            bool flag=true;
            for(auto ti:restrictions){
                int pu1=find(ti[0]);
                int pv1=find(ti[1]);
                if((pu==pu1&&pv==pv1)||(pu==pv1&&pv==pu1)){
                    flag=false;
                    break;
                }
            }
            ans.push_back(flag);
            if(flag){
                unite(it[0],it[1]);
            }
        }
        return ans;
    }
};