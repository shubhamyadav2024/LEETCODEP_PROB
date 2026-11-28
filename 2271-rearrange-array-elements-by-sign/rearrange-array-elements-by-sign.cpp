class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
      vector<int>pos;
      vector<int>neg; 
      int n = nums.size();
      for(int x :nums){
        if(x>0){
            pos.push_back(x);
        }
        else neg.push_back(x);
      } 
      vector<int>ans(n);
      for(int i =0;i<pos.size();i++){
        ans[2*i] =pos[i];
        ans[2*i+1]= neg[i];
      }
      return ans;
    }
};