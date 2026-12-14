class LRUCache {
private:
    struct Node{
        int key;
        int val;
        Node* prev;
        Node* next;
        Node(int k, int v): key(k), val(v), prev(nullptr), next(nullptr) {}
    };
    int cap;
    unordered_map<int, Node*> cache;
    Node dummyHead;
    Node dummyTail;
    void removeNode(Node* node){
        Node* left = node->prev;
        Node* right = node->next;
        left->next = right;
        right->prev = left;
    }
    void insertFront(Node* node){
        Node* first = dummyHead.next;
        node->next = first;
        node->prev = &dummyHead;
        dummyHead.next = node;
        first->prev = node;
    }
public:
    LRUCache(int capacity) : cap(capacity), dummyHead(0, 0), dummyTail(0, 0) {
        dummyHead.next = &dummyTail;
        dummyTail.prev = &dummyHead;
    }
    ~LRUCache() { 
        Node* curr = dummyHead.next;
        while (curr != &dummyTail){
            Node* nextNode = curr->next;
            delete curr;
            curr = nextNode;
        }
    }
    int get(int key) {
        auto it = cache.find(key);
        if (it == cache.end()){
            return -1;
        }
        Node* curr = it->second;
        removeNode(curr);
        insertFront(curr);
        return curr->val;
    }
    
    void put(int key, int value) {
        auto it = cache.find(key);
        if (it != cache.end()) {
            Node* curr = it->second;
            curr->val = value;
            removeNode(curr);
            insertFront(curr);
            return;
        }
        Node* newNode = new Node(key, value);
        insertFront(newNode);
        cache[key] = newNode;
        if (static_cast<int>(cache.size()) > cap){
            Node* lru = dummyTail.prev;
            removeNode(lru);
            cache.erase(lru->key);
            delete lru;
        }
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */