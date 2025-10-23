# LeetCode Doubly Linked List Problems - Complete Summary

## Overview
This document provides a comprehensive analysis of 13 LeetCode problems related to doubly linked lists, organized by difficulty, patterns, and real-world applications.

---

## Problems by Difficulty

### Easy (3 problems)
1. **3263** - Convert Doubly Linked List to Array I 🔒
2. **3294** - Convert Doubly Linked List to Array II
3. **1472** - Design Browser History ⭐

### Medium (7 problems)
4. **3507** - Minimum Pair Removal to Sort Array I
5. **3510** - Minimum Pair Removal to Sort Array II
6. **146** - LRU Cache ⭐⭐⭐ (Most Important!)
7. **426** - Convert Binary Search Tree to Sorted Doubly Linked List 🔒
8. **430** - Flatten a Multilevel Doubly Linked List
9. **1797** - Design Authentication Manager
10. **2296** - Design a Text Editor

### Hard (3 problems)
11. **432** - All O'one Data Structure
12. **460** - LFU Cache
13. **716** - Max Stack 🔒

🔒 = Premium/Locked Problem
⭐ = Highly Recommended

---

## Problems by Pattern

### Pattern 1: Simple Traversal
**Problems:** 3263, 3294
**Difficulty:** Easy
**Key Concept:** Linear traversal and data collection

**When to use:**
- Converting DLL to other data structures
- Collecting values in order
- Basic iteration problems

**Template:**
```cpp
vector<int> traverse(Node* head) {
    vector<int> result;
    while (head) {
        result.push_back(head->val);
        head = head->next;
    }
    return result;
}
```

---

### Pattern 2: DLL + HashMap (Most Important!)
**Problems:** 146 (LRU), 460 (LFU), 716 (Max Stack), 432 (All O'one)
**Difficulty:** Medium to Hard
**Key Concept:** O(1) operations through combined data structures

**Why this pattern?**
- HashMap provides O(1) lookup
- DLL provides O(1) insertion/deletion at any position
- Together they enable O(1) for complex operations

**Core Operations:**
1. Add node to head/tail: O(1)
2. Remove node from middle: O(1) with pointer
3. Move node to different position: O(1)
4. Access any node: O(1) via HashMap

**LRU Cache (146) - The Classic:**
```
Data Structures:
- HashMap<key, Node*>: Quick access to any node
- DLL: Maintains access order (head = most recent, tail = LRU)

Operations:
- get(key): Move to head (mark as recently used)
- put(key, val): Add to head, evict tail if full

Visual:
HashMap: {1→Node1, 2→Node2, 3→Node3}
DLL: [3] ←→ [1] ←→ [2]  (3 is most recent)
```

**LFU Cache (460) - More Complex:**
```
Data Structures:
- HashMap<key, (value, frequency)>
- HashMap<frequency, DLL of keys>
- Track minimum frequency

Operations:
- get(key): Increment frequency, move to next freq bucket
- put(key, val): Add to freq=1, evict from min freq if full

Visual:
Freq 1: [key4] ←→ [key5]
Freq 2: [key1] ←→ [key3]
Freq 3: [key2]
```

**Interview Tips:**
- LRU Cache is a MUST-KNOW problem
- Practice implementing from scratch
- Understand dummy head/tail technique
- Know how to handle edge cases (capacity=1, empty cache)

---

### Pattern 3: Tree to DLL Conversion
**Problems:** 426
**Difficulty:** Medium
**Key Concept:** In-order traversal + pointer manipulation

**Approach:**
```
BST In-order Traversal = Sorted Sequence
Perfect for creating sorted DLL!

Steps:
1. In-order traverse BST
2. Track previous node
3. Connect current to previous
4. Update pointers

Visual:
    4
   / \
  2   6
 / \
1   3

In-order: 1 → 2 → 3 → 4 → 6
DLL: [1] ←→ [2] ←→ [3] ←→ [4] ←→ [6]
```

**Key Points:**
- Use global/class variable for prev pointer
- Handle first node (prev = null) specially
- Can make circular if required

---

### Pattern 4: Multilevel/Nested DLL
**Problems:** 430
**Difficulty:** Medium
**Key Concept:** DFS/Recursion with pointer manipulation

**Structure:**
```
Node has: val, prev, next, child

Example:
1 → 2 → 3 → 4
    ↓
    5 → 6

Flattened:
1 → 2 → 5 → 6 → 3 → 4
```

**Algorithm:**
1. Traverse main list
2. When child found:
   - Save next pointer
   - Recursively flatten child
   - Insert flattened child
   - Connect to saved next
3. Clear child pointers

**Complexity:** O(n) time, O(depth) space

---

### Pattern 5: Design Problems (Real-World Applications)
**Problems:** 1472 (Browser), 1797 (Auth), 2296 (Text Editor)
**Difficulty:** Easy to Hard
**Key Concept:** DLL models real-world navigation/state

**Browser History (1472) - Perfect DLL Use Case:**
```
Operations:
- visit(url): Add new page, clear forward history
- back(steps): Move prev pointer
- forward(steps): Move next pointer

Visual:
[google] ←→ [facebook] ←→ [youtube]
              ↑ current

back(1) → move to google
forward(1) → move back to facebook
visit(twitter) → clear youtube, add twitter
```

**Why DLL?**
- Natural bidirectional navigation
- Easy to clear forward history
- Intuitive mapping to real behavior

**Text Editor (2296):**
```
Two approaches:
1. DLL: Each char is a node, cursor = current position
2. Two Stacks: Left stack + Right stack (simpler!)

Two Stacks Approach:
Left: [l, e, e, t]  |cursor|  Right: [c, o, d, e]
                    ↑
```

---

## Array Problems (Not DLL-Specific)

**Problems:** 3507, 3510
**Note:** These are array problems, not DLL-specific
**Pattern:** Greedy/Counting inversions
**Relevance:** General problem-solving, can convert DLL to array

---

## Time & Space Complexity Summary

| Problem | Time | Space | Key Operation |
|---------|------|-------|---------------|
| 3263, 3294 | O(n) | O(n) | Traversal |
| 146 (LRU) | O(1) | O(capacity) | get/put |
| 460 (LFU) | O(1) | O(capacity) | get/put |
| 426 (BST→DLL) | O(n) | O(h) | In-order |
| 430 (Flatten) | O(n) | O(depth) | DFS |
| 432 (All O'one) | O(1) | O(n) | inc/dec |
| 716 (Max Stack) | O(log n) | O(n) | popMax |
| 1472 (Browser) | O(steps) | O(pages) | back/forward |
| 1797 (Auth) | O(1)/O(n) | O(tokens) | generate/count |
| 2296 (Editor) | O(k) | O(text) | operations |

---

## Study Plan

### Week 1: Fundamentals
**Day 1-2:** Basic DLL operations (your basic_operations.cpp)
- Insert, delete, traverse
- Forward and backward traversal
- Edge cases

**Day 3-4:** Simple problems
- 3263, 3294: Convert to Array
- 1472: Browser History
- Practice traversal patterns

**Day 5-7:** LRU Cache (146) ⭐⭐⭐
- Understand the pattern deeply
- Implement from scratch multiple times
- This is THE most important problem!

### Week 2: Advanced Patterns
**Day 1-3:** More DLL + HashMap
- 460: LFU Cache
- 432: All O'one Data Structure
- Compare with LRU

**Day 4-5:** Tree and Multilevel
- 426: BST to DLL
- 430: Flatten Multilevel DLL
- Practice recursion

**Day 6-7:** Design Problems
- 2296: Text Editor
- 1797: Authentication Manager
- 716: Max Stack

---

## Common Pitfalls & Tips

### Pitfall 1: Forgetting to Update Both Pointers
```cpp
// WRONG
node->next = newNode;
// Missing: newNode->prev = node

// CORRECT
node->next = newNode;
newNode->prev = node;
```

### Pitfall 2: Not Handling Edge Cases
- Empty list (head = null)
- Single node
- Capacity = 1
- Operations on non-existent keys

### Pitfall 3: Memory Leaks
```cpp
// WRONG
node->next = newNode;  // Lost reference to old next

// CORRECT
Node* oldNext = node->next;
node->next = newNode;
// ... handle oldNext properly
```

### Pitfall 4: Circular References
- Be careful with circular DLLs
- Always check for null before accessing prev/next

### Tips for Success:
1. **Draw diagrams** - Visualize pointer changes
2. **Use dummy nodes** - Simplifies edge cases (LRU Cache)
3. **Test edge cases** - Empty, single node, capacity limits
4. **Practice LRU Cache** - It appears in 80% of interviews
5. **Understand why DLL** - Know when to use vs other structures

---

## Interview Frequency

### Very High (Must Know):
- **146: LRU Cache** - Appears in almost every company
- **1472: Browser History** - Common system design follow-up

### High:
- **430: Flatten Multilevel DLL** - Tests recursion + pointers
- **460: LFU Cache** - Follow-up to LRU

### Medium:
- **426: BST to DLL** - Tests tree + DLL knowledge
- **2296: Text Editor** - Design problem
- **432: All O'one** - Advanced design

### Low:
- **3263, 3294: Convert to Array** - Too simple for interviews
- **716: Max Stack** - Less common
- **1797: Auth Manager** - Specific use case

---

## Key Takeaways

### When to Use DLL:
1. Need O(1) insertion/deletion at both ends
2. Need O(1) removal from middle (with pointer)
3. Bidirectional traversal required
4. Implementing cache (LRU, LFU)
5. Modeling navigation (browser, editor)

### DLL vs Other Structures:

**DLL vs Singly Linked List:**
- DLL: Can traverse backward, easier deletion
- SLL: Less memory, simpler

**DLL vs Array:**
- DLL: O(1) insertion/deletion anywhere (with pointer)
- Array: O(1) random access, better cache locality

**DLL vs Deque:**
- DLL: More flexible, can remove from middle
- Deque: Better performance, less memory

### The Golden Pattern: DLL + HashMap
This combination appears in:
- LRU Cache (146)
- LFU Cache (460)
- All O'one (432)
- Max Stack (716)

**Why it works:**
- HashMap: O(1) access to any element
- DLL: O(1) reordering of elements
- Together: O(1) for complex operations

---

## Practice Resources

### Must Practice:
1. Implement LRU Cache from scratch (no looking!)
2. Implement Browser History
3. Flatten Multilevel DLL
4. BST to Sorted DLL

### Additional Practice:
- Implement your own DLL class with all operations
- Solve all problems in leetcode_problems.cpp
- Try variations (circular DLL, XOR linked list)

### Interview Prep:
- Explain LRU Cache design in 5 minutes
- Code LRU Cache in 20 minutes
- Discuss trade-offs of DLL vs other structures
- Design a system using DLL (browser, editor, cache)

---

## Companies That Ask These Problems

### FAANG:
- **Google:** LRU Cache, Browser History, Text Editor
- **Facebook/Meta:** LRU Cache, LFU Cache, All O'one
- **Amazon:** LRU Cache, Flatten Multilevel DLL
- **Apple:** Browser History, LRU Cache
- **Netflix:** LRU Cache, Design problems

### Other Top Companies:
- **Microsoft:** LRU Cache, BST to DLL
- **LinkedIn:** LRU Cache, Browser History
- **Uber:** LRU Cache, Design problems
- **Airbnb:** LRU Cache, Text Editor
- **Stripe:** Authentication Manager, LRU Cache

**Bottom Line:** If you interview at any tech company, you MUST know LRU Cache!

---

## Next Steps

1. ✅ Review basic_operations.cpp
2. ✅ Study advanced_concepts.cpp
3. ✅ Read leetcode_problems.cpp
4. 📝 Implement LRU Cache from scratch (3 times)
5. 📝 Solve Browser History
6. 📝 Solve Flatten Multilevel DLL
7. 📝 Attempt LFU Cache
8. 📝 Practice explaining designs verbally
9. 📝 Time yourself on LRU Cache (target: 20 min)
10. 📝 Mock interview with DLL problems

---

## Conclusion

Doubly linked lists are fundamental to many system design and algorithm problems. The most important pattern is **DLL + HashMap** for O(1) operations, with LRU Cache being the quintessential example.

Master these problems, and you'll be well-prepared for technical interviews at any company!

**Remember:** 
- Draw diagrams
- Handle edge cases
- Practice LRU Cache until you can code it in your sleep
- Understand WHY DLL is the right choice

Good luck! 🚀
