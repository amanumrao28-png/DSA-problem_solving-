<h2><a href="https://neetcode.io/problems/linked-list-cycle-detection/solution?list=neetcode150" target="_blank" rel="noopener noreferrer">Linked List Cycle Detection</a></h2>

| | |
|---|---|
| **Difficulty** | Easy |
| **Language** | 1x |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [NeetCode](https://neetcode.io/problems/linked-list-cycle-detection/solution?list=neetcode150) |

## Topics
`Easy` `Hash Table` `Linked List` `Two Pointers`

---

## Problem Statement

<span _ngcontent-ng-c862831713="">Initialize empty set for seen nodes and set cur to head (node 3).</span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Initialize empty set for seen nodes and set cur to head (node 3)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Enter while loop since cur (node 3) is not null."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Check if node 3 is in seen set - it's not."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Add node 3 to seen set."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next node (node 2)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Check if node 2 is in seen set - it's not."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Add node 2 to seen set."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next node (node 0)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Check if node 0 is in seen set - it's not."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Add node 0 to seen set."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next node (node -4)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Check if node -4 is in seen set - it's not."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Add node -4 to seen set."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next node (back to node 2 due to cycle)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Check if node 2 is in seen set - it is! Cycle detected."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Return True indicating a cycle exists."></span><!----><!----><!---->