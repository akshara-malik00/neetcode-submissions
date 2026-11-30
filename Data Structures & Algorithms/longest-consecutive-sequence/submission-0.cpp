class Solution {
public:
    int longestConsecutive(vector<int>& nums) { 
        unordered_set<int> st; 
        for(int i=0; i<nums.size(); i++){
            st.insert(nums[i]); 
        } 
        //[2,20,4,10,3,4,5] with this we removed duplicates 
        int best = 0; 
        for(auto &p: st){
            if(st.count(p-1)>0){
                continue; 
            }else{  
                int len =1; 
                while(st.count(p+len)>0){
                    len++;  
                } 
                best = max(best,len); 
                

            }
        }
      return best;   
    }
};
