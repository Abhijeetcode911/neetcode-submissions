class Solution {
public:
    bool checkint(string s)
    {
         for(int i=0; i<s.size(); i++)
         {
            if(s[i]-'0'<0 || s[i]-'0'>9)return false; 
         }  
         return true;
    }
    int evalRPN(vector<string>& tokens) {
        int n = tokens.size();
        // int f = stoi(tokens[0]);
        for(int i=2; i<n; i++)
        {   
        // int s = 0;
        // if(checkint(tokens[i]))s = stoi(tokens[i]);
            string m = tokens[i];
            if(m=="+"){
                int a=stoi(tokens[i-1])+stoi(tokens[i-2]);
                tokens[i]=to_string(a);
                int t=i-3;
                while(t>=0){
                    tokens[t+2]=tokens[t];
                    t--;
                }
            }
            else if(m=="-"){
                int a=stoi(tokens[i-2])-stoi(tokens[i-1]);
                tokens[i]=to_string(a);
                int t=i-3;
                while(t>=0){
                    tokens[t+2]=tokens[t];
                    t--;
                }
            }
            else if(m=="*"){
                int a=stoi(tokens[i-2])*stoi(tokens[i-1]);
                 tokens[i]=to_string(a);
                 int t=i-3;
                while(t>=0){
                    tokens[t+2]=tokens[t];
                    t--;
                }
            } 
            else if(m=="/"){
                int a=stoi(tokens[i-2])/stoi(tokens[i-1]);
                 tokens[i]=to_string(a);
                 int t=i-3;
                while(t>=0){
                    tokens[t+2]=tokens[t];
                    t--;
                }
            } 
            cout<<tokens[i]<<" "<<i<<endl;
        }
        return stoi(tokens[n-1]);
    }
};
