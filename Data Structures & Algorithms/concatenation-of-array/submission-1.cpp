class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        
        vector<int> ans(nums.size()*2);
        int i = 0;
        while(i < nums.size()){
            ans[i] = nums[i];
            ans[i+nums.size()] = nums[i];
            i++;
        }
        return ans;
        /*
        int j = nums.size();
        while(j < size){
            ans[i] = nums[i];
            ans[j] = nums[i];
            i++;
            j++;
        }
        return ans;*/
    }
};