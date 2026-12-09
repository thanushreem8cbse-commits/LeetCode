struct Node{
    int item;
    Node *next;

    Node(int i)
    {
        item=i;
        next=nullptr;
    }
};

class MyLinkedList {
public:
    Node *head=new Node(0);
    MyLinkedList() {
        head=head->next;
    }
    
    int get(int index) {

        int c=0;
        Node *temp=head;
        while(temp)
        {   
            temp=temp->next;
            c++;
        }
        if(index<0 || index>=c) return -1;
        else{
            temp=head;
            c=0;
            while(c!=index)
            {   
                c++;
                temp=temp->next;
            }

            return temp->item;
        }
}
    
    void addAtHead(int val) {
        Node *newhead=new Node(val);
        newhead->next=head;
        head=newhead;
    }
    
    void addAtTail(int val) {
        Node *newnode=new Node(val);

        if (head==nullptr)
        {
            head=newnode;
            return ;
        }
        if (head->next==nullptr)
        {
            head->next=newnode;
            return;
        }
     
        Node *temp=head;
        while(temp->next!=nullptr)
        {
            temp=temp->next;
        }
        temp->next=newnode;
    }
    
    void addAtIndex(int index, int val) {
        Node *newnode=new Node(val);
        if (head==nullptr && index==0)
        {
            head=newnode;
            return;
        }
        if (index==0)
        {
            newnode->next=head;
            head=newnode;
            return;
        }
        int c=0;
        Node *temp=head;
        while(temp)
        {   
            temp=temp->next;
            c++;
        }
        if(index>c) return;
      
        c=0;
        temp=head;
        Node *prev=nullptr;
        while(c<index && temp!=nullptr)
        {   
            c++;
            prev=temp;
            temp=temp->next;
        }
        prev->next=newnode;
        newnode->next=temp;
    }
    
    void deleteAtIndex(int index) {
        if(index<0 || head==nullptr) return;
        if(index==0)
        {
            Node *temp=head;
            head=head->next;
            delete temp;
            return;
        }
        int c=0;
        Node *temp=head;
        while(temp)
        {
            c++;
            temp=temp->next;
        }
        if(c<index) return;
        else{
            temp=head;
            c=0;
            Node *prev=nullptr;
            while(index!=c)
            {
                c++;
                prev=temp;
                temp=temp->next;
            }
            if(temp==nullptr) 
            {
                prev->next=nullptr;
                delete temp;
                return;
            }
            prev->next=temp->next;
            delete temp;
            return;
           
        }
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