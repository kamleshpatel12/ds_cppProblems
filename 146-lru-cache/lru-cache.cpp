class LRUCache {
public:
    struct Node{
        Node*next;
        Node*prev;
        int key, value;

        Node(int k, int v){
            key = k;
            value = v;
            next = nullptr;
           prev = nullptr;
        }

    };

    Node*head;
    Node*tail;
 
   //insert after head - move to front
    void insert(Node*temp){
     temp->next = head->next;
     head->next = temp;

     temp->prev = head;
     temp->next->prev = temp;
    }

    //remove from end 
void remove(Node* node) {
    node->prev->next = node->next;
    node->next->prev = node->prev;
}


    // hashmap
    unordered_map<int, Node*>mp;

    int capacity;
    LRUCache(int capacity) {
        this->capacity = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {

        if(mp.find(key)==mp.end()){
            return -1;
        }
      
      Node* node = mp[key];

      remove(node);
      insert(node);
      return node->value;

    }
    
    void put(int key, int value) {
        
        // already exits
        if(mp.find(key)!=mp.end()){
            Node*node  = mp[key];
            remove(node);
            
            node->value = value;
            insert(node);
            return;
        }

        if(mp.size()==capacity){

          Node*lru = tail->prev;
          remove(lru);
          mp.erase(lru->key);

          delete lru; 

        }

        Node *newNode = new Node(key, value);
        insert(newNode);
        mp[key] = newNode;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */