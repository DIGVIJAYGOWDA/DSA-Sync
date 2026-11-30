# Reverse Array in Groups

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen?style=for-the-badge)
![Platform: GeeksforGeeks](https://img.shields.io/badge/Platform-GeeksforGeeks-blue?style=for-the-badge)
![Status: ACCEPTED](https://img.shields.io/badge/Status-ACCEPTED-success?style=for-the-badge)

## 📌 Problem Details

| Metric | Detail |
| :--- | :--- |
| **Platform** | [GeeksforGeeks](https://www.geeksforgeeks.org/problems/reverse-array-in-groups0255/1) |
| **Problem Link** | [View Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/reverse-array-in-groups0255/1) |
| **Language** | `Class Solution {
  public:
    void reverseInGroups(vector<int> &arr, int k) {
        // code here
        int n=arr.size()-1;
        for(int i=0; i<arr.size(); i=i+k){
            int left = i;
            int right = min(i+k-1, n);
            
            while(left < right){
                int temp = arr[left];
                arr[left] = arr[right];
                arr[right] = temp;
                left++;
                right--;
            }
        }
        
    }
};` |
| **Estimated Time Complexity** | `O(N)` |
| **Estimated Space Complexity** | `O(N)` |
| **Topics / Tags** | `Expected Complexities`, `Company TagsAdobe`, `Company Tags`, `Adobe`, `Topic TagsArrays`, `Topic Tags`, `Arrays`, `Related Interview Experiences`, `Related Articles` |
| **Synchronized At** | `Mon, 30 Nov 2026 01:29:09 GMT` |

---

### 💡 Solution Note
Automatically synchronized by **[DSA Sync v2.0](https://github.com/DSA-Sync)** — Universal Multi-Platform Solution Sync Engine.
