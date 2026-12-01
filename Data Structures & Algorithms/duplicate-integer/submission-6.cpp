class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        if(nums.size() == 0 || nums.size() == 1)return false;
       /* sort(nums.begin(),nums.end()); //O(n log n)
        int i = 0;
        while(i < nums.size()-1){
            if(nums[i] == nums[i+1]) return true;
            i++;
        }
        if(nums[i] == nums[i-1]) return true;
        return false;
         O(n^2)*/
        for(int i = 0; i< nums.size();i++){
            for(int j = i+1; j<nums.size(); j++){
                if(nums[j] == nums[i])return true;
            }
        }
        return false;
        
    }
};