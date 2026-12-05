class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char> st;
        int i=0;
        while(i<n){
            if(st.empty()){
                st.push(s[i]);
            }
            else{
                char first=st.top();
                int first_num=first-'0';
                int second_num=s[i]-'0';
                if((abs(first_num-second_num)==1)||(abs(second_num-first_num)==25)){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
            i++;
        }
       int m = st.size();
        string ans(m, ' ');

        i = m - 1;

        while (!st.empty()) {
            ans[i] = st.top();
            st.pop();
            i--;
        }

        return ans;
    }
};