class Solution {
public:
    int minimumBuckets(string s) {
        int cnt=0;
        for(int i=0;i<s.length();i++){
            if(i>0 && s[i-1]=='B') continue;
            if (s[i]!='H') continue;
            if(i<s.length()-1 && s[i]=='H' && s[i+1]=='.'){
                s[i+1]='B';
                cnt++;
            }
            else if (i>0 && s[i]=='H' && s[i-1]=='.'){
                s[i-1]='B';
                cnt++;
            }
            else return -1;
        }
    return cnt;
    }
};