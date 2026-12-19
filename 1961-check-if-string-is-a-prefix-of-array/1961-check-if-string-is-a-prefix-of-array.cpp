class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k=s.length();
        string st="";

        for(int i=0;i<words.size();i++){
            st+=words[i];
            if(st==s) return true;
            if(st.length()>=s.length()) return false;
            
        }

        return  false;
    }
};