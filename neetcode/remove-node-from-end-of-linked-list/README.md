<h2><a href="https://neetcode.io/problems/remove-node-from-end-of-linked-list/solution?list=neetcode150" target="_blank" rel="noopener noreferrer">Remove Nth Node From End of List</a></h2>

| | |
|---|---|
| **Difficulty** | Medium |
| **Language** | 1x |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [NeetCode](https://neetcode.io/problems/remove-node-from-end-of-linked-list/solution?list=neetcode150) |

## Topics
`Medium` `Linked List Two Pointers` `Linked List` `Two Pointers`

---

## Problem Statement

<span _ngcontent-ng-c862831713="">Initialize empty nodes array and set cur to head (node with value 1).</span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Initialize empty nodes array and set cur to head (node with value 1)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Enter while loop since cur is not null."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Append node with value 1 to nodes array."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next node (value 2)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Append node with value 2 to nodes array."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next node (value 3)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Append node with value 3 to nodes array."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next node (value 4)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Append node with value 4 to nodes array."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next node (value 5)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Append node with value 5 to nodes array."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to next (null), exit while loop."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Calculate removeIndex = 5 - 2 = 3."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Check if removeIndex equals 0 (it doesn't, so skip)."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Update nodes[2].next to point to nodes[3].next (node 5), removing node 4."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Return head pointing to the modified list [1,2,3,5]."></span><!----><!----><!---->