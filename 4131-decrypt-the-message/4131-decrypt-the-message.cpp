class Solution {
public:
    int ExtractDigit(string &s,int &idx){
        int num = 0;
        while(idx<s.size() && isdigit(s[idx])){
            num = num*10 + (s[idx]-'0');
            idx += 1;
        }
        return num;
    }
    string decryptMessage(string s) {
        stack<char>st;
        string ans = "";
        string msg = "";
        int idx = 0;
        while(idx<s.size()){
            if(s[idx]=='#' || s[idx]==' ') idx++;
            else if(isdigit(s[idx])){
                int num = ExtractDigit(s,idx);
                num = num%26;
                while(!st.empty()){
                    int digit = (st.top()-'a')-num;
                    if(digit<0) digit += 26;
                    msg += 'a' + digit;
                    st.pop();
                }
                reverse(msg.begin(),msg.end());
                if(ans == "") ans += msg;
                else ans += " " + msg;
                msg = "";
            }
            else{
                st.push(s[idx]);
                idx++;
            };
        };
        return ans;
    }
};