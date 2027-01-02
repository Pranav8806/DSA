class Solution {
public:
    int secondHighest(string s) {
        set<int>st;
        for(int i=0;i<s.length();i++){
            if(isdigit(s[i])){
                st.insert(s[i]-'0');
            }
        }
        if(st.size()==1) return -1;
        int mx1=-1;
        int mx2=-1;
        for(auto it :st){
            if(it>mx1) {
                mx2=mx1;
                mx1=it;
            }
            else if(it>mx2) {
                mx2=it;
            }
        }
    return mx2;
    }
};