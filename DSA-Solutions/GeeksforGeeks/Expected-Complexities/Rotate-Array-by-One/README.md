# Rotate Array by One

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen?style=for-the-badge)
![Platform: GeeksforGeeks](https://img.shields.io/badge/Platform-GeeksforGeeks-blue?style=for-the-badge)
![Status: ACCEPTED](https://img.shields.io/badge/Status-ACCEPTED-success?style=for-the-badge)

## 📌 Problem Details

| Metric | Detail |
| :--- | :--- |
| **Platform** | [GeeksforGeeks](https://www.geeksforgeeks.org/problems/cyclically-rotate-an-array-by-one2614/1) |
| **Problem Link** | [View Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/cyclically-rotate-an-array-by-one2614/1) |
| **Language** | `Class Solution {
  public:
    void rotate(vector<int> &arr) {
    int n = arr.size();
    for(int i = n-1;i>0;i--){
        swap(arr[i],arr[i-1]);
    }
        
    }
};` |
| **Estimated Time Complexity** | `O(N)` |
| **Estimated Space Complexity** | `O(N)` |
| **Topics / Tags** | `Expected Complexities`, `Topic Tags`, `Arrays`, `implementation`, `Related Articles` |
| **Synchronized At** | `Sun, 29 Nov 2026 14:06:21 GMT` |

---

### 💡 Solution Note
Automatically synchronized by **[DSA Sync v2.0](https://github.com/DSA-Sync)** — Universal Multi-Platform Solution Sync Engine.
