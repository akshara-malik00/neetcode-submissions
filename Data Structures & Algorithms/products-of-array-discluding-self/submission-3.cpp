class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> left(nums.size()); 
        left[0]=1;
        for(int i=1; i<nums.size(); i++){ 
            left[i]=left[i-1]*nums[i-1];  
        }
        vector<int> right(nums.size()); 
        right[right.size()-1]=1;
        for(int j=nums.size()-2; j>=0; j--){ 
            right[j]=right[j+1]*nums[j+1];  
        } 
        vector<int>output; 
        for(int k=0; k<nums.size(); k++){
            output.push_back(left[k]*right[k]); 
        } 
        return output; 
    } 
};
