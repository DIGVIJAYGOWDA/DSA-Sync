class Solution {
  public:
    string getEvenCharacters(string &s) {
        
        // code here
        
        string result="";
        for(int i=0;i<s.length();i+=2){
            result.push_back(s[i]);
        }
         return result;
    }
   
};