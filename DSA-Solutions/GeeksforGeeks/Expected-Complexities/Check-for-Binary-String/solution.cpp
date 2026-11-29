class Solution {
  public:
    bool isBinary(string& s) {
        // code here
        int n=s.length();
        for(int i=0;i<n;i++){
            if (s[i]!='0' and s[i]!='1'){
                return false;
            }
        
        }
        return true;
    }
};