# Search in Linked List

![Difficulty](https://img.shields.io/badge/Difficulty-Basic-red)

## Problem

Given the  **head**  of a singly linked list and an integer  **key**, check if the key is present in the linked list or not.

 **Example:** 

```
Input: key = 3,
      
Output: true 
Explanation: 3 is present in Linked List.
```

```
Input: key = 4,
   
Output: false
Explanation: 4 is not present in Linked List.
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-07T05:07:36.822Z  

```cpp
/* Structure of Linked List Node
class Node {
  public:
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = nullptr;
    }
}; */

class Solution {
  public:
    bool searchKey(Node* head, int key) {
        // Code here
        Node *curr = head;
        
        
        while(curr){
            if(curr->data==key)
            return true;
            
            curr= curr->next;
        }
        return false;
    }
};

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/search-in-linked-list-1664434326/1)