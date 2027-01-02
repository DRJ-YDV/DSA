class Solution {
public:
    int secondHighest(string s) {
        vector<int>cpy;
        for(char ch : s){
             if(isdigit(ch)) cpy.push_back(ch-'0');
        }
        int l=-1, sl=-1;
        for(int x:cpy){
            if(x>l){
                sl=l;
                l=x;
            }
            else if(x<l && x>sl) sl=x;
        }
        return sl;
    }
};