class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string wrd="";
        for(int i=0;i<words.size();i++){
             wrd+=words[i];
             if(wrd==s)return true;
        }
    return false;
    }
};