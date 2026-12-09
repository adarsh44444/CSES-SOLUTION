
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int i=0,j=0,k=0;
        int n=s.size();
        int m=sub.size();

        map<char,vector<char>> mp;

        for(auto it:mappings){
            mp[it[0]].push_back(it[1]);
        }

        while(i<=n-m){
            j=i;
            k=0;
            bool flag=true;

            while(k<m){
                bool flag1=false;

                if(s[j]==sub[k]){
                    k++;
                    j++;
                    flag1=true;
                }
                else{
                    char ch=s[j];
                    char dst=sub[k];

                    for(auto it:mp[dst]){
                        if(it==ch){
                            flag1=true;
                            break;
                        }
                    }

                    if(flag1){
                        j++;
                        k++;
                    }
                }

                flag=flag&flag1;

                if(!flag1){
                    k=0;
                    break;  // Removed i=i+1
                }
            }

            if(flag) return true;
            i++;
        }

        return false;
    }
};
