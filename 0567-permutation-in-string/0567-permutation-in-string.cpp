class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        if(s1.length()>s2.length()){
            return false;
        }

        int s1freq[26]={0};
        int windowfreq[26]={0};

        for(int i=0;i<s1.length();i++){

            s1freq[s1[i]-'a']++;

        }

        for(int i=0;i<s1.length();i++){

            windowfreq[s2[i]-'a']++;

        }

        if(equal(s1freq,s1freq+26,windowfreq)){
            return true;
        }

        int k=s1.length();

        for(int right=k;right<s2.length();right++){

            windowfreq[s2[right-k]-'a']--;

            windowfreq[s2[right]-'a']++;

            if(equal(s1freq,s1freq+26,windowfreq)){
                return true;
            }
        }

        return false;




    }
        
    
};