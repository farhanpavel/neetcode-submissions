class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string,vector<string>>mp;
    unordered_set<string>st;
    for(int i=0;i<strs.size();i++){
    string check = strs[i];
    
    sort(check.begin(),check.end());
    st.insert(check);
    mp[check].push_back(strs[i]);    
    }
    vector<vector<string>>ans;
    for(auto x: st){
    ans.push_back(mp[x]);                
    }    
    return ans;
    }
};
