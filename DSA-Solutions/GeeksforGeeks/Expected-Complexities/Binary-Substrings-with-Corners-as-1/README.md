# Binary Substrings with Corners as 1

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen?style=for-the-badge)
![Platform: GeeksforGeeks](https://img.shields.io/badge/Platform-GeeksforGeeks-blue?style=for-the-badge)
![Status: ACCEPTED](https://img.shields.io/badge/Status-ACCEPTED-success?style=for-the-badge)

## 📌 Problem Details

| Metric | Detail |
| :--- | :--- |
| **Platform** | [GeeksforGeeks](https://www.geeksforgeeks.org/problems/binary-string-1587115620/1) |
| **Problem Link** | [View Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/binary-string-1587115620/1) |
| **Language** | `Class Solution {
	public:
	int binarySubstring(string& s) {
		// code here
		int cnt1 = 0;
		for (char bit:s) {
			if (bit == '1')cnt1++;
		}
		return (cnt1*(cnt1 - 1))/2;
	}
};` |
| **Estimated Time Complexity** | `O(log N)` |
| **Estimated Space Complexity** | `O(1)` |
| **Topics / Tags** | `Expected Complexities`, `Company TagsFlipkartAmazon`, `Company Tags`, `Flipkart`, `Amazon`, `Topic TagsStrings`, `Topic Tags`, `Strings`, `Related Interview Experiences`, `Related Articles` |
| **Synchronized At** | `Tue, 01 Dec 2026 15:24:09 GMT` |

---

### 💡 Solution Note
Automatically synchronized by **[DSA Sync v2.0](https://github.com/DSA-Sync)** — Universal Multi-Platform Solution Sync Engine.
