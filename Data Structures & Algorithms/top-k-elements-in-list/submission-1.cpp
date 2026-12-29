class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> mp;
        for(int i=0; i<nums.size(); i++)
        {
           if(mp.find(nums[i])==mp.end())
           {
            mp[nums[i]]=1;
           }
           else 
           {
            mp[nums[i]]++;
           }
        }
         set<int> ans;
        vector<int> p;
        for(auto it: mp)
        {
           p.push_back(it.second);
        }
        sort(p.begin(),p.end());
        for(int j=1; j<=k; j++)
        {
        int k_maxi = p[p.size()-j];
       
        for(auto it: mp)
        {
            if(it.second==k_maxi)
            {
               ans.insert(it.first);
            }
        }
        }
        vector<int> ans2;
        for(auto it : ans)
        {
             ans2.push_back(it);
        }
       return ans2;
    }
};
