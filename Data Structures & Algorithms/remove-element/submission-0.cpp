class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        

         vector<int> k;
        for(int i = 0 ;i<nums.size();i++){
            if(nums[i]!=val){
                k.push_back(nums[i]);
            }
        }
         for(int i = 0 ;i<k.size();i++){
             
             nums[i] = k[i];
        }
        

      int k1=  k.size();
        return k1;
    }
};