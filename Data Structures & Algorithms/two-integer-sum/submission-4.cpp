class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> mp;
        for(int i = 0 ; i< nums.size(); i++){
            mp[nums[i]] = i;
        }
        for(int i = 0; i< nums.size(); i++){
            int num = target - nums[i];
            auto it = mp.find(num);
            if(it != mp.end() && it->second != i) return {i,it->second};
            
        }
        return{-1,-1};
    }
};
/*
int low = 0;
        int high = nums.size()-1;
        //vector<int> result;
        while(low < high){
            int sum = nums[low] + nums[high];
            if(sum == target)return {low,high};
            else if (sum > target) high--;
            else low++;
        }
        return{-1,-1};
*/