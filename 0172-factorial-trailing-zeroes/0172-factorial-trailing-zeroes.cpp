class Solution {
public:
    int trailingZeroes(int n) {
        int a=0;

        while(n>=5){
            n/=5;
            a+=n;
        }
        return a;
    }
};