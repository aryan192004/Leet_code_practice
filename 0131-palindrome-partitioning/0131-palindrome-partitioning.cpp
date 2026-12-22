class Solution {
public:
vector<vector<string>>ans;
bool isPalli(int i , int j, string s){    
    
    while(i<=j){
        if(s[i]!=s[j]){
            return false;
        }
        i++;
        j--;
    }
return true;
}
void check(int index,string s,vector<string> &temp){
    if(index==s.size()){
       
             ans.push_back(temp);
       
        return;
    }
    for(int i = index ;i<s.size();i++){
       if (isPalli(index,i,s)){
       string str = s.substr(index,i-index+1);
        temp.push_back(str);
         check(i + 1, s, temp);

                temp.pop_back();

       }
      
    }
}
    vector<vector<string>> partition(string s) {
        vector<string>temp;
        check(0,s,temp);
        return ans;
    }
};