class Solution {
public:
    string minWindow(string s, string t) {
        int l=0;
        int r=0;
        int sindex=-1;
        int cnt=0;
        int minlen=INT_MAX;
        unordered_map<char,int>mp;
        for(char ch: t){
            mp[ch]++;
        }

        while(r < s.length()){
        if(mp[s[r]]>0){
            cnt++;
        }

        mp[s[r]]--;
        
        while(cnt == t.size()){
            if(r-l+1 < minlen){
                minlen=r-l+1;
                sindex=l;
            }
            mp[s[l]]++;

            if(mp[s[l]]>0){
                cnt--;
            }
            l++;
        }
        r++;
        }
        return sindex== -1 ? "" : s.substr(sindex,minlen);
    }
};