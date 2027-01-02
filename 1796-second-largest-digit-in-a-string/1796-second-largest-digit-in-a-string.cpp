class Solution {
public:
    int secondHighest(string s) {
        int mx1=-1;
        int mx2=-1;
        for(auto it :s){
            if(isdigit(it) && (it-'0')>mx1) {
                mx2=mx1;
                mx1=it-'0';
            }
            else if(isdigit(it)&&(it-'0') < mx1 && (it-'0')>mx2) {
                mx2=it-'0';
            }
        }
    return mx2;
    }
};