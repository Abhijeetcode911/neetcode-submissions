class Solution {
public:
    string longestPalindrome(string s) {
      int maxlen = 0;
      string ans;
      bool check = false;
      for(int i=0; i<s.size(); i++)
      {
        string temp(1,s[i]);
        int l=i-1;
        int r=i+1;
        while(l>=0 && r<s.size())
        {
            if(s[l]==s[r])
            {
                temp += s[l];
                l--;
                r++;
            }
            else {
                break;
            }
        }
        if(temp.size()>maxlen)
        {
          ans = temp;
          maxlen = temp.size();
        }
      }

      for(int i=0; i<s.size(); i++)
      {
        string temp;
        int l=i;
        int r=i+1;
        while(l>=0 && r<s.size())
        {
            if(s[l]==s[r])
            {
                temp += s[l];
                l--;
                r++;
            }
            else {
                break;
            }
        }
        if(temp.size()>=maxlen)
        {
          ans = temp;
          maxlen = temp.size();
          check = true;
        }
      }

      if(!check){string r = ans.substr(1, ans.size()); reverse(r.begin(),r.end()); ans = r + ans;}
      else {
          string r = ans.substr(0, ans.size()); reverse(r.begin(),r.end()); ans = r + ans;
      }
     
      return ans;
    }
};