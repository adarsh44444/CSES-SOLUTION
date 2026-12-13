class Solution {
public:
    string replaceDigits(string s) {
        int n=s.size();
        for(int i=0;i<n;i+=2){
            char ch=s[i];
            if(i+1<n){
                int move=s[i+1];
                char newr=char(ch-'0'+move);
                s[i+1]=newr;
            }
        }
        return s;
    }
};