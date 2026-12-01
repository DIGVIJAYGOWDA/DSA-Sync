class Solution {
  public:
    string longest(vector<string>& arr) {
        
        int n=arr.size();
        int max=0;
        string ans="";
        
        for(int i=0;i<n;i++){
            if(arr[i].length()>max){
                max=arr[i].length();
                ans=arr[i];
            }
        }
        return ans;
    }
};