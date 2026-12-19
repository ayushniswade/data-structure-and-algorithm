#include<iostream>
#include<vector>
using namespace std;
void solve(string s,string output,int index,vector<string> &ans) {
        if(index >= s.length()) {
            ans.push_back(output);
            return;
        }
        solve(s,output,index+1,ans);
        
        char element = s[index];
        output.push_back(element);
        solve(s,output,index+1,ans);
    }
    vector<string> powerSet(string s) {
        // code here
        vector<string> ans;
        string output = "";
        int index = 0;
        solve(s,output,index,ans);
        return ans;
        
    }
int main() {
    string str = "abc";
    vector<string> a = powerSet(str);
    
    for(int i = 0;i<a.size();i++) {
        cout<<a[i]<<" ";
    }cout<<endl;
    return 0;
}