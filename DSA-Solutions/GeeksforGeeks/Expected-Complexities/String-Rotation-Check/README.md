# String Rotation Check

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen?style=for-the-badge)
![Platform: GeeksforGeeks](https://img.shields.io/badge/Platform-GeeksforGeeks-blue?style=for-the-badge)
![Status: ACCEPTED](https://img.shields.io/badge/Status-ACCEPTED-success?style=for-the-badge)

## 📌 Problem Details

| Metric | Detail |
| :--- | :--- |
| **Platform** | [GeeksforGeeks](https://www.geeksforgeeks.org/problems/check-if-strings-are-rotations-of-each-other-or-not-1587115620/1) |
| **Problem Link** | [View Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/check-if-strings-are-rotations-of-each-other-or-not-1587115620/1) |
| **Language** | `Class Solution {
  public:
    bool areRotations(string &s1, string &s2) {
        // code here
        string temp = s1+s1;
        
        return temp.find(s2) != string::npos;
        
    }
};` |
| **Estimated Time Complexity** | `O(N)` |
| **Estimated Space Complexity** | `O(1)` |
| **Topics / Tags** | `Expected Complexities`, `Company TagsOracleAdobeNPCI`, `Company Tags`, `Oracle`, `Adobe`, `NPCI`, `Topic TagsStrings`, `Topic Tags`, `Strings`, `Related Interview Experiences`, `Related Articles` |
| **Synchronized At** | `Tue, 01 Dec 2026 13:44:35 GMT` |

---

### 💡 Solution Note
Automatically synchronized by **[DSA Sync v2.0](https://github.com/DSA-Sync)** — Universal Multi-Platform Solution Sync Engine.
