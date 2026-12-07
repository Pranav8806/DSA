class Solution {
public:
    bool isSumEqual(string firstWord, string secondWord, string targetWord) {
        int n1=0,n2=0,n3=0;
        for(int i=0;i<firstWord.length();i++){
            n1=n1*10+(firstWord[i]-'a');
        }
        for(int i=0;i<secondWord.length();i++){
            n2=n2*10+(secondWord[i]-'a');
        }
        for(int i=0;i<targetWord.length();i++){
            n3=n3*10+(targetWord[i]-'a');
        }
    return n1+n2==n3;
    }
};