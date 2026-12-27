class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int min=0;
        while(min<=t && x<100){
            if(x<70 && min+fastRate<=t){
                x++ ;
                min+=fastRate ;
            }
            else if(x>=70 && min+slowRate<=t){
                x++ ;
                min+=slowRate ;
            }
            else break;
        }
    return x;
    }
};