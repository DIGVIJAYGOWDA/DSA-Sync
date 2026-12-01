class Solution {
  public:
    int firstOccurence(string& txt, string& pat) {
        
        int pos=txt.find(pat);
        if(txt.find(pat)==string::npos){
            return -1;
        }
        return pos;
    }
    

    
};