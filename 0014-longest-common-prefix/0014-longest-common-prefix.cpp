class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {

        string first = strs[0];
        
        for(int ch=0; ch<first.length(); ch++){
            for(int j=1;j<strs.size();j++){
                if(ch >= strs[j].length() || first[ch] != strs[j][ch]){
                    
                    return first.substr(0,ch);
                }
            }
        }
        return first;
        
    }
};