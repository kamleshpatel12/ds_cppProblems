class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {
        if(s.size()==0)
        return 0;

        // unordered_map<int, int>mp;
        // for(int x : s){
        //     mp[x]++;
        // }
         
         int count=0;
        // for(int i=0; i<g.size(); i++){
        //  if(mp.find(s[i])>=g[i]){
        //      count++;
        //      mp[s[i]]--;
        //      if(mp[s[i]]==0){
        //         mp.erase(s[i]);
        //      }
        //  }
        
        // }

        // greeedy wale 
        int j=0;
        sort(g.begin(), g.end());
        sort(s.begin(), s.end());

        for(int i=0; i<s.size(); i++){
            if(s[i] >= g[j]){
                count++;
                j++;
            }
            if(j==g.size()){
                break;
            }
        }

         return count;
    }
};