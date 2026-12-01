# Remove Spaces

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen?style=for-the-badge)
![Platform: GeeksforGeeks](https://img.shields.io/badge/Platform-GeeksforGeeks-blue?style=for-the-badge)
![Status: ACCEPTED](https://img.shields.io/badge/Status-ACCEPTED-success?style=for-the-badge)

## 📌 Problem Details

| Metric | Detail |
| :--- | :--- |
| **Platform** | [GeeksforGeeks](https://www.geeksforgeeks.org/problems/remove-spaces0128/1) |
| **Problem Link** | [View Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/remove-spaces0128/1) |
| **Language** | `Class Solution {
	public:
	string removeSpaces(string& s) {
		// code here
		int n = s.size();
		int j = 0;
		for (int i = 0; i<n; ++i) {
			if (s[i] != ' ') {
				swap(s[i], s[j++]);
			}
		}
		return s.substr(0, j + 1);
	}
};` |
| **Estimated Time Complexity** | `O(N)` |
| **Estimated Space Complexity** | `O(1)` |
| **Topics / Tags** | `Expected Complexities`, `Company TagsSAP Labs`, `Company Tags`, `SAP Labs`, `Topic TagsStrings`, `Topic Tags`, `Strings`, `Related Articles` |
| **Synchronized At** | `Tue, 01 Dec 2026 15:29:35 GMT` |

---

### 💡 Solution Note
Automatically synchronized by **[DSA Sync v2.0](https://github.com/DSA-Sync)** — Universal Multi-Platform Solution Sync Engine.
