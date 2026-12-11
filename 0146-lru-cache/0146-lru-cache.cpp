class LRUCache {
public:
    
    
    class Node{
    public:
        int key, val;
        Node* next;
        Node* prev;
        Node(int k, int v){
            key = k;
            val = v;
            next = prev = nullptr;
        }
    };
    Node* head = new Node(-1, -1);
    Node* tail = new Node(-1, -1);
    unordered_map<int, Node*> m;
    int capacity;
    LRUCache(int capacity) {
        this -> capacity = capacity;
        head -> next = tail;
        tail -> prev = head;
    }
    void addNode(Node* newNode){
        Node* oldnext = head -> next;
        head -> next = newNode;
        newNode -> prev = head;
        newNode -> next = oldnext;
        oldnext -> prev = newNode;
    }
    void delNode(Node* oldNode){
        Node* oldprev = oldNode -> prev;
        Node* oldnext = oldNode -> next;
        oldprev -> next = oldnext;
        oldnext -> prev = oldprev;
    }
    int get(int key) {
        if(m.find(key) == m.end()) return -1;
        Node* oldNode = m[key];
        int ans = oldNode -> val;
        m.erase(key);
        delNode(oldNode);
        addNode(oldNode);
        m[key] = oldNode;
        return ans;
    }  
    void put(int key, int value) {
        if(m.find(key) != m.end()){
            Node* oldNode = m[key];
            m.erase(key);
            delNode(oldNode);
        }
        if(m.size() == capacity){
            m.erase(tail -> prev -> key);
            Node* oldNode = tail -> prev;
            delNode(oldNode);
        }
        Node* newNode = new Node(key, value);
        addNode(newNode);
        m[key] = newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */