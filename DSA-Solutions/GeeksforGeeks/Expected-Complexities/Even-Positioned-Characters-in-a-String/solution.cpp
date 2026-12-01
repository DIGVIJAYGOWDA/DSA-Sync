class Solution {
  public:
    string getEvenCharacters(string &s) {
        string result="";
        int n=s.length();
        for(int i=0;i<n;i++){
            if (i%2==0){
                result=result+s[i];
            }
        }
        
        return result;
        }
};