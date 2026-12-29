class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n = temperatures.size();
        stack<pair<int,int>> s;
        vector<int> output(n,0);
        for(int i=0; i<temperatures.size(); i++)
        {
            if(s.empty()){s.push({temperatures[i],i});}
            else {
                while(s.top().first<temperatures[i]){
                    output[s.top().second]=i-s.top().second;
                    s.pop();
                    if(s.empty())break;
                    }
                s.push({temperatures[i],i});
            }
        }
        return output;
    }
};
