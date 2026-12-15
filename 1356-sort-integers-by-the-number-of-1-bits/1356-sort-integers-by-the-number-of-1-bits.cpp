class Solution {
public:
    vector<int> sortByBits(vector<int>& arr) {
        unordered_map<int,int>mp;
        for(int x: arr){
            mp[x]=__builtin_popcount(x);
        }

        sort(arr.begin(),arr.end(),[&](int a,int b){
            if(mp[a]==mp[b]){
                return a<b;
            }
            return mp[a]< mp[b];
        });
        return arr;
    }
};