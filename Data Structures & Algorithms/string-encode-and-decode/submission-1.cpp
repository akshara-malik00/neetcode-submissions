class Solution {
public:

    string encode(vector<string>& strs) {  
        string s; 
        for(int i=0; i<strs.size(); i++){       
            s+=to_string(strs[i].size()); 
            s+="#";      
            //for(int j=0; j<strs[i].size();j++){
                s+=strs[i]; 
            //}   
        }        
        return s; 
    }
 
   vector<string> decode(string s) {
    vector<string> strs;
    int i = 0;                         
    while (i < s.size()) {
        int j = i;
        string temp; 
        while (s[j] != '#'){ 
            temp += s[j]; 
            j++;
        }         

        int len = stoi(temp);                 
        strs.push_back(s.substr(j+1,len));         

        i = len+j+1;                        
    }
    return strs;
}
}; 

