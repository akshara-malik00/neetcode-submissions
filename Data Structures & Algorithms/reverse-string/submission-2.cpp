class Solution {
public:
    void reverseString(vector<char>& s) { 
        int sizee = s.size(); 
        for(int i=0; i<sizee/2; i++){
            swap(s[i],s[sizee-i-1]);   
        }
    }
};