#include del_list.h

void del_node(struct SLL **head, int position) {
    
    // position in the list
    int k = 0;
    struct SLL *p, *q;

    if (*head == nullptr) {
        cout<<"deleting an empty list";
        return;
    }
    if (position > ListLength(*head) + 1) {
        cout<<"wrong position";
        return;
    }

    p = *head;
    // delete the head
    if (position ==1) {
        *head = p->next;
        p ->next = nullptr;
        delete p;
    } else 
        //delete the last node
        if (position == ListLength(*head) + 1) {
            while (*p && p->next) {
                q = p;
                p = p->next;
            }
            q->next = nullptr;
            delete p;
        }
    
    else {
        while (p->next && k < position) {
            q = p;
            p = p-> next;
            ++k;
        }
        q->next = p->next;
        delete p;

    }
}

void del_list(struct SLL **head) {
    
    struct SLL *p, *q;
    p = *head;

    if(*head == *nullptr) {
        cout<<"deleting an empty list";
        return;
    }
    
    while(p) {        
        q = p->next;
        delete p;
        p = q;
    }
    *head = nullptr;
}