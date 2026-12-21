/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
private:
    Node* dfs(Node* curr, unordered_map<Node*, Node*>& clones) {
        auto it = clones.find(curr);
        if (it != clones.end()) {
            return it->second;
        }
        Node* copy = new Node(curr->val);
        clones[curr] = copy;
        copy->neighbors.reserve(curr->neighbors.size());
        for(Node* neigbor : curr->neighbors) {
            copy->neighbors.push_back(dfs(neigbor, clones));
        }
        return copy;
    }
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return nullptr;
        unordered_map<Node*, Node*> clones;
        return dfs(node, clones);
    }
};