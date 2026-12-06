class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.size(); 
        int l = 0; 
        int r = n-1;   

        while(l<r){
            if(s[l]<48 || (s[l]>57 && s[l]<65) || s[l]>90 && s[l]<97|| s[l]>122){
                l++;  
                continue; 
            }
            if(s[r]<48 || (s[r]>57 && s[r]<65) || s[r]>90 && s[r]<97|| s[r]>122){
                r--;  
                continue; 
            }  
            if(s[l]>= 65 && s[l]<=90){
                s[l] += 32;
            }
            if(s[r]>= 65 && s[r]<=90){
                s[r] += 32; 
            } 
            if(s[l]!=s[r]){
                return false; 
            } 
            l++; 
            r--; 
        }
        return true; 
    }
};
