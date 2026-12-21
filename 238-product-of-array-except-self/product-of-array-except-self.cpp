class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int p=1,s=1;
        vector<int> ans;

        for (int i=0;i<nums.size();i++){
            if(i!=0){
                p=p*nums[i-1];
            }
            ans.push_back(p);

        }
        for(int i=nums.size()-1;i>=0;i--){
            if(i!=nums.size()-1){
                s=s*nums[i+1];
            }
            ans[i]*=s;
        }
        return ans;
    }
};