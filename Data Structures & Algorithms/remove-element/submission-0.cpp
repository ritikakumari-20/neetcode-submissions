class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int counter = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] != val){
                counter++;
                continue;
            }
            else
            {    
                int p = i+1;
                while(p < nums.size() && nums[p] == val){
                    p++;}
                if(p < nums.size()) {
                    swap(nums[p],nums[i]);
                    counter++;}  
            }
        }
        return counter;
    }
};