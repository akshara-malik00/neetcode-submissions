class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        unordered_map<int,int> mpp; 
        vector<int>ans; 
        for(int i=0; i<nums.size(); i++){
            mpp[nums[i]]++; 
        } 
        int req = (nums.size())/3; 
        for(auto &p: mpp){
            if(p.second>req){
                ans.push_back(p.first); 
            }
        }
        return ans; 
    }
};