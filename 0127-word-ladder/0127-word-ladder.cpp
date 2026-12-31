class Solution {
public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        unordered_set<string>s(wordList.begin(),wordList.end());
        queue<pair<string,int>>q;
        q.push({beginWord ,1});
        s.erase(beginWord);
        while(!q.empty()){
            auto f=q.front();
            string wrd=f.first;
            int lvl=f.second;
            q.pop();
            for(int i=0;i<wrd.length();i++){
                char orignal=wrd[i];
                for(char ch='a';ch<='z';ch++){
                    wrd[i]=ch;
                    if(s.count(wrd)){
                        if(wrd==endWord ) return lvl+1;
                        q.push({wrd,lvl+1});
                        s.erase(wrd);
                    }
                }
                wrd[i]=orignal;
            }
        }
    return 0;
    }
};