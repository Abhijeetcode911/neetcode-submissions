class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
           int n= position.size();
           int cluster = n;
           map<int,int> v;
           for(int i=0; i<n; i++)
           {
              v[position[i]]=speed[i];
           }
           sort(position.begin(),position.end()); //O(nlogn)
           stack<int> s;
           s.push(position[n-1]);
           for(int i=n-2; i>=0; i--)
           {
               while(true){
               if(s.empty()){s.push(position[i]);break;}
               double t1 = (double)(target-s.top())/v[s.top()];
               double t2 = (double)(target-position[i])/v[position[i]];
               cout << t2 <<" "<< t1 <<endl;
               if(t2<=t1){cluster--;break;}
               else{s.push(position[i]);break;}
               }
           }
           return cluster;
    }
};
