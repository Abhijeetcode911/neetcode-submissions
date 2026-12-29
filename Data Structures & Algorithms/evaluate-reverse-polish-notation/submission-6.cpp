class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        stack<int>st;
        for(int i=0; i<n; i++)
        {   
            string m = tokens[i];
            if(m=="+"){
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                st.push(x+y);
            }
            else if(m=="-"){
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                st.push(y-x);
            }
            else if(m=="*"){
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                st.push(x*y);
            } 
            else if(m=="/"){
                int x=st.top();
                st.pop();
                int y=st.top();
                st.pop();
                st.push(y/x);
            } 
            else{
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();
    }
};
