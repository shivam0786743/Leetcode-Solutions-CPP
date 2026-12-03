class Solution {
public:
unordered_map<char,int> mp;

    int firstUniqChar(string s) {
        for(int i =0; i<s.length(); i++){
            mp[s[i]]++;
            
        }
        for(int i=0;i<s.length();i++){
            if(mp[s[i]]==1){
                return i;
            }
         
        }
           return -1;

        
    }
};