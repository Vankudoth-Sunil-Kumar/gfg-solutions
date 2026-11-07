class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        unordered_map<char,int>mp;
        int j=0;
        int mx=0;
        for(int i=0;i<n;i++){
                while(mp[s[i]]!=0){
                    mp[s[j]]--;
                    j++;
            }
             mp[s[i]]++;
            mx=max(mx,i-j+1);
        }
        return mx;
    }
};