class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int size = nums.size()*2;
        vector<int> ans(size);
        int i = 0;
        int j = nums.size();
        while(j < size){
            ans[i] = nums[i];
            ans[j] = nums[i];
            i++;
            j++;
        }
        return ans;
    }
};