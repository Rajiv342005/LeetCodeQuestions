class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(char ch: s){
            if(st.empty()) st.push(ch);
            else{
                char ch2 = st.top();
                int diff = abs(ch2-ch);
                if(diff==1 || diff==25){
                    st.pop();
                    continue;
                }
                st.push(ch);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};