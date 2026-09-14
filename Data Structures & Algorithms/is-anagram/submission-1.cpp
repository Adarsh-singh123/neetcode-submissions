class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()){
            return false;
        }
    //     sort(s.begin(),s.end());
    //     sort(t.begin(),t.end());
    //     for(int i=0;i<s.size();i++){
    //         if(s[i]!=t[i])
    //         {
    //             return false;
    //         }
    //     }
    //     return true;
    // }
    //time complexity O(nlogn)
    //Space complexity O(1)
    int hash1[26]={0};
    int hash2[26]={0};
    for(int i=0;i<s.size() && t.size();i++)
    {
        hash1[s[i]-'a']++;
        hash2[t[i]-'a']++;

    }
    for(int j=0;j<s.size() && t.size();j++){
        if(hash1[s[j]-'a']!=hash2[s[j]-'a']){
            return false;
        }
    }
    return true;
    }
};
