class Solution {
public:
    vector<int> findAnagrams(string s, string p) {

        vector <int> ans;
        int n=s.length();
        int k=p.length();

        if(n<k) return ans;

        int pfreq[26]={};
        int sfreq[26]={};

        for(int i=0;i<k;i++){
            pfreq[p[i]-'a']++;
            sfreq[s[i]-'a']++;
        }

        if(equal(pfreq,pfreq+26,sfreq)){
            ans.push_back(0);
        }

        for(int right=k;right<n;right++){

            sfreq[s[right-k]-'a']--;

            sfreq[s[right]-'a']++;

            if(equal(pfreq,pfreq+26,sfreq)){
                ans.push_back(right-k+1);
            }
        }

        return ans;
        
    }
};