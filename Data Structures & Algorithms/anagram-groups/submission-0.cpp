class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
      // unordered_map<string,<vector>string>> mpp;
               unordered_map<string, vector<string>> mpp;
        int len = strs.size();
        for(int i = 0;i<len;i++){
          string key = strs[i];
          sort(key.begin(),key.end());
          mpp[key].push_back(strs[i]);

        }
        vector<vector<string>> ab;
        for(auto it : mpp){
            ab.push_back(it.second);
        }
        return ab;
    }
};
