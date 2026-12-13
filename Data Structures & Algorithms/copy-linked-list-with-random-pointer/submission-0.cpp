#include <unordered_map>

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (!head) return nullptr;

        unordered_map<Node*, Node*> cloneMap;

        // Pass 1: create a clone node for every original node
        Node* curr = head;
        while (curr) {
            cloneMap[curr] = new Node(curr->val);
            curr = curr->next;
        }

        // Pass 2: wire next and random pointers using the map
        curr = head;
        while (curr) {
            Node* copy = cloneMap[curr];
            copy->next = curr->next ? cloneMap[curr->next] : nullptr;
            copy->random = curr->random ? cloneMap[curr->random] : nullptr;
            curr = curr->next;
        }

        return cloneMap[head];
    }
};