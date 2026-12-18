struct Node{
    int data;
    Node *next;
    Node(int val) : data(val), next(nullptr) {}
};

class MyLinkedList {
public:
    Node *root = nullptr;
    MyLinkedList(){
    }

    int get(int index) {
        if(!root) return -1;
        Node *temp = root;
        while(temp->next && index>0){
            temp=temp->next;
            index--;
        }
        return index ? -1 : temp->data;
    }

    void addAtHead(int val) {
        Node *newnode = new Node(val);
        newnode->next = root;
        root = newnode;
    }
    
    void addAtTail(int val) {
        Node *newnode = new Node(val);
        if(!root) {
            root = newnode;
            return;
        }
        Node *temp = root;
        while(temp->next)
            temp = temp->next;
        temp->next = newnode;
    }
    
    void addAtIndex(int index, int val) {
        if(!index){
            addAtHead(val);
            return;
        }
        if(!root) return;

        Node *temp = root;
        index--;
        while(temp->next && index>0){
            temp = temp->next;
            index--;
        }
        if(index) return;
        Node *newnode = new Node(val);
        newnode->next = temp->next;
        temp->next = newnode;
    }
    
    void deleteAtIndex(int index) {
        if(!root) return;
        if(!index){
            Node *node = root;
            root = root->next;
            delete node;
            return;
        }
        
        Node *temp = root;
        index--;
        while(temp->next && index>0){
            temp = temp->next;
            index--;
        }
        if(index || !temp->next) return;
        Node *node = temp->next;
        temp->next = temp->next->next;
        delete node;
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */