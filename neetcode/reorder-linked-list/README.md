<h2><a href="https://neetcode.io/problems/reorder-linked-list/solution?list=neetcode150" target="_blank" rel="noopener noreferrer">Reorder Linked List</a></h2>

| | |
|---|---|
| **Difficulty** | Medium |
| **Language** | 1x |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [NeetCode](https://neetcode.io/problems/reorder-linked-list/solution?list=neetcode150) |

## Topics
`Medium` `Linked List` `Two Pointers` `Stack` `Recursion`

---

## Problem Statement

<span _ngcontent-ng-c862831713="">Start at node 1. The nodes array stores references. The Rust implementation stores values.</span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Start at node 1. The nodes array stores references. The Rust implementation stores values."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Start collecting nodes, cur points to node 1"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Append node 1 to nodes array"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to node 2"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Append node 2 to the nodes array."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to node 3 and append to array"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Move cur to node 4 and append to array"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Initialize i=0 and j=3 for reordering"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Connect node 1 to node 4"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Increment i to 1"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Connect node 4 to node 2. Node 3 still points to 4, forming a temporary cycle."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Decrement j to 2"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Set node 2’s next pointer to node 3. Node 3 still points back to node 4."></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Increment i to 2, now i >= j, exit loop"></span><span _ngcontent-ng-c862831713="" aria-hidden="true" data-caption="Set node 3's next to null to terminate the list"></span><!----><!----><!---->