class Solution {
public:
    int bulbSwitch(int n) {
        if(n==0) return 0;
        int high=floor(sqrt(n));
        return max(1,high);
    }
};