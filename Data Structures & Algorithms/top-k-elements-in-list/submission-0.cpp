class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int> mp;
        vector<int> result;
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]]++;
        }
        
        int i = 1;
        int maxInd = 0;
        while(i <= k){
            int maxi= -1;
        for(auto it = mp.begin(); it != mp.end(); it++){
            if(it->second > maxi){
                maxi = it->second;
                maxInd = it->first;
            } 
        }
        result.push_back(maxInd);
        mp.erase(maxInd);
        i++;
        }
        return result;
    }
};
