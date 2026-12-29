class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        vector<string> p = strs;
        vector<int> vis(strs.size(),0);
        for(int i=0; i<p.size(); i++)
        {
            string str = p[i];
            sort(str.begin(),str.end());
            p[i] = str;
        }
        for(int i=0; i<p.size(); i++)
        {
            cout<<p[i]<<" ";
        }
        for(int i=0; i<strs.size(); i++)
        {   vector<string> a;
            for(int j=i+1; j<strs.size(); j++)
            {
                if(p[i]==p[j])
                {
                    if(vis[i]==0)a.push_back(strs[i]);
                    if(vis[j]==0)a.push_back(strs[j]);
                    vis[i]=1; vis[j]=1;
                }

            }
            if(!a.empty())ans.push_back(a);
        }
        for(int i=0; i<vis.size(); i++)
        {
            if(vis[i]==0)
            {
                vector<string> b;
                b.push_back(strs[i]);
                ans.push_back(b);
            }
        }
        return ans;
    }
};
