class Solution {
public:
    bool isPal(string &s, int l, int r){
        while(l<r){
            if(s[l]!=s[r]){
                return false; 
            }
            l++; 
            r--; 
        } 
        return true; 
    }
    bool validPalindrome(string s) {
        int n = s.size(); 
        int l =0; 
        int r = n-1;  
        while(l<r){
            if(s[l]!=s[r]){
                    return isPal(s,l,r-1) || isPal(s,l+1,r); 
                }
                 l++; 
                r--; 
            }
            
            return true;  
        }; 
        
    }; 
   