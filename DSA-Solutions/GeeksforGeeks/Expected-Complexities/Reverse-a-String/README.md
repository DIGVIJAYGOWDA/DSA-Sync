# Reverse a String

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen?style=for-the-badge)
![Platform: GeeksforGeeks](https://img.shields.io/badge/Platform-GeeksforGeeks-blue?style=for-the-badge)
![Status: ACCEPTED](https://img.shields.io/badge/Status-ACCEPTED-success?style=for-the-badge)

## 📌 Problem Details

| Metric | Detail |
| :--- | :--- |
| **Platform** | [GeeksforGeeks](https://www.geeksforgeeks.org/problems/reverse-a-string/1) |
| **Problem Link** | [View Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/reverse-a-string/1) |
| **Language** | `Class Solution:
    def reverseString(self, input_word):
        word_length = len(input_word)
        
        if word_length < 2:
            return input_word
        
        char_list = list(input_word)
        left_ptr, right_ptr = 0, word_length - 1
        
        while left_ptr <= right_ptr:
            char_list[left_ptr], char_list[right_ptr] = char_list[right_ptr], char_list[left_ptr]
            left_ptr, right_ptr = left_ptr + 1, right_ptr - 1
        
        return "".join(char_list)` |
| **Estimated Time Complexity** | `O(N)` |
| **Estimated Space Complexity** | `O(1)` |
| **Topics / Tags** | `Expected Complexities`, `Topic TagsStrings`, `Topic Tags`, `Strings`, `Related Articles`, `Reverse A String In Java`, `String Reverse` |
| **Synchronized At** | `Sun, 29 Nov 2026 13:54:45 GMT` |

---

### 💡 Solution Note
Automatically synchronized by **[DSA Sync v2.0](https://github.com/DSA-Sync)** — Universal Multi-Platform Solution Sync Engine.
