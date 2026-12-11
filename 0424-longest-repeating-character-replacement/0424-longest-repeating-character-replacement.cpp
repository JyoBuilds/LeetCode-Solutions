class Solution {
public:
    int characterReplacement(string s, int k) {
        int n=s.size();
        int left=0;
        int ans=0;
        int freq[26]={0};
        for(int right=0;right<n;right++){
            int maxfreq=0;
            freq[s[right]-'A']++;
            for(int i=0;i<26;i++){
                maxfreq=max(freq[i],maxfreq);
            }
            while(((right-left+1)-maxfreq)>k){
                freq[s[left]-'A']--;
                left++;
                maxfreq=0;
                for(int x=0;x<26;x++){
                    maxfreq=max(maxfreq,freq[x]);
                }
            }
            ans=max(ans,right-left+1);
        }
        return ans;
    }
};