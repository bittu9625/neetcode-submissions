class Solution {
public:
    bool isAnagram(string s, string t) {
       
        sort(s.begin(),s.end());
         sort(t.begin(),t.end());
       bool flag = false;
       for(int i = 0;i<max(s.size(),t.size());i++){
          if(s[i]==t[i]){
            flag =true;
          }
          else {
        
            return false;
          }
       }
      if(flag==true) return true;
    
    }
};
