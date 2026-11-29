# Min and Max in Array

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen?style=for-the-badge)
![Platform: GeeksforGeeks](https://img.shields.io/badge/Platform-GeeksforGeeks-blue?style=for-the-badge)
![Status: ACCEPTED](https://img.shields.io/badge/Status-ACCEPTED-success?style=for-the-badge)

## 📌 Problem Details

| Metric | Detail |
| :--- | :--- |
| **Platform** | [GeeksforGeeks](https://www.geeksforgeeks.org/problems/find-minimum-and-maximum-element-in-an-array4428/1) |
| **Problem Link** | [View Problem on GeeksforGeeks](https://www.geeksforgeeks.org/problems/find-minimum-and-maximum-element-in-an-array4428/1) |
| **Language** | `Class Solution {
    public ArrayList<Integer> getMinMax(int[] arr) {
        // code Here
        int mn=Integer.MAX_VALUE;
        int mx = Integer.MIN_VALUE;
        for(int num : arr){
            mn=Math.min(mn, num);
            mx=Math.max(mx, num);
        }
        return new ArrayList<>(Arrays.asList(mn, mx));
    }
}` |
| **Estimated Time Complexity** | `O(N log N)` |
| **Estimated Space Complexity** | `O(N)` |
| **Topics / Tags** | `Expected Complexities`, `Company TagsNPCI`, `Company Tags`, `NPCI`, `Topic TagsArrays`, `Topic Tags`, `Arrays`, `Related Articles` |
| **Synchronized At** | `Sun, 29 Nov 2026 13:58:53 GMT` |

---

### 💡 Solution Note
Automatically synchronized by **[DSA Sync v2.0](https://github.com/DSA-Sync)** — Universal Multi-Platform Solution Sync Engine.
