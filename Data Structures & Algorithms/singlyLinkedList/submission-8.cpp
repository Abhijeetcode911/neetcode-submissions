class LinkedList {
public:
class listnode
{
    public:
    int val;
    listnode* next;
    //listnode* represents pointer to the type node
};
    int len=0;
    listnode* head;
    
    LinkedList() {
       head = new listnode;
       head->next = nullptr;
    }

    int get(int index) {
        if(index>=len){
            return -1;
        }
        listnode* p = head;
        for(int i=0; i<index; i++)
        {
           p = p->next;
        }
        return p->val;
    }

    void insertHead(int val) {
        if(len==0){
            head->val = val;
            len++;
            return;
        }
        listnode* p = new listnode;
        p->val = val;
        p->next = head;
        head = p;
        len++;
    }
    
    void insertTail(int val) {
        listnode* p = head;
        for(int i=0; i<len-1; i++)
        {
           p = p->next;
        }
        if(len>0)
        {
            listnode* n = new listnode();
            n->val = val;
            p->next = n;    
           
        }
        else {
            head->val = val;
        }
        len++;
    }

    bool remove(int index) {
        if(index>=len){
            return false;
        }
        len--;
        listnode* curr = head;
        listnode* prev = nullptr;
        if(curr->next==nullptr){
            head==nullptr;
            return true;
        }
        for(int i=0; i<index; i++)
        {
          prev = curr;
          curr = curr->next;        
        }
        if(index!=0){
            prev->next = curr->next;
            curr->next = nullptr;
        }
        else {
            head = head->next;
            curr->next = nullptr;
        }
        return true;     
    }

    vector<int> getValues() {
        vector<int> values;
        if(len==0)return values;
        listnode* p= head;
        while(p!=nullptr){
             values.push_back(p->val);
             p = p->next;  
        }
        return values;     
    }
};
