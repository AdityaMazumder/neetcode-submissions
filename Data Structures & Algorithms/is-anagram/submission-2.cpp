class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false ;
        }
        // creating a map to count and record the frequecy of each charcater
        unordered_map<char , int> mp_s ;

        for( char c : s){
            if(mp_s.find(c) != mp_s.end()){
                mp_s[c]++ ;
            }
            else{
                mp_s[c] = 1 ;
            }
            
        }

        
        // subtract if the same char is found in t 
        for(char c : t){
            if(mp_s.find(c) != mp_s.end()){
                mp_s[c]-- ;
            }
            else {
                mp_s[c] =1 ;
            }
            
        }

        for(auto it : mp_s){
            if(it.second != 0){
                return false ;
            }
        }

        return true ;
        
    }
};
