class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,int>mp;
        for( int b:bulbs){
            mp[b]++;
        }
        vector<int>ret;
        for( auto it:mp){
            if(it.second%2!=0){
                ret.push_back(it.first);
            }
        }
        sort(ret.begin(),ret.end());
        return ret;
    }
};