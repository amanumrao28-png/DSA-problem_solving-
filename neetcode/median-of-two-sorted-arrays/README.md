<h2><a href="https://neetcode.io/problems/median-of-two-sorted-arrays/solution?list=neetcode150" target="_blank" rel="noopener noreferrer">Median of Two Sorted Arrays</a></h2>

| | |
|---|---|
| **Difficulty** | Hard |
| **Language** | 1x |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [NeetCode](https://neetcode.io/problems/median-of-two-sorted-arrays/solution?list=neetcode150) |

## Topics
`Hard` `Array` `Binary Search` `Divide and Conquer`

---

## Problem Statement

<span _ngcontent-ng-c1355248341="">Initialize with input arrays nums1=[1,3] and nums2=[2]</span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Initialize with input arrays nums1=[1,3] and nums2=[2]"></span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Calculate len1 = 2 (length of nums1)"></span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Calculate len2 = 1 (length of nums2)"></span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Merge arrays: merged = [1,3] + [2] = [1,3,2]"></span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Sort merged array: [1,3,2] becomes [1,2,3]"></span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Calculate totalLen = 3 (length of merged array)"></span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Check if totalLen is even: 3 % 2 = 1 (not even)"></span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Since totalLen is odd, return middle element at index 3//2 = 1"></span><span _ngcontent-ng-c1355248341="" aria-hidden="true" data-caption="Return merged[1] = 2 as the median"></span><!----><!----><!---->