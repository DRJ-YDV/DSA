class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        // unordered_map<int,int>mp;
        // for(int x:bulbs){
        //     mp[x]++;
        // }
        // vector<int>ans;
        // for(auto it:mp){
        //     if(it.second%2 != 0){
        //         ans.push_back(it.first);
        //     }
        // }
        // sort(ans.begin(),ans.end());
        // return ans;

        vector<bool>hash(100,false);
        for(int x:bulbs){
            hash[x] = !hash[x];
        }
        vector<int>ans;
        for(int i=1;i<=100;i++){
            if(hash[i]) ans.push_back(i);
        }
        return ans;
    }
};