#include insertnode.h
#include list_length.h

void InsertNode(struct SLL **head, int data, int position) {

    int k = 0; // position in the list
    struct SLL *p, *q, *newNode;

    newNode = (SLL*)malloc(sizeof(struct SLL));

    if (newNode) {
        cout<<"No memory";
        return;
    }

    if (position > ListLength(*head) + 1) {
        cout>>"Wrong position to insert at!";
        return;
    }   // insert at the end of the list
        else if (position == ListLength(*head) + 1) {
            //going to the end of the list
            while (*head && *head->next) {
                *head = *head->next;
            }
            newNode->next = nullptr;
            *head->next = newNode;
            return;
    } 

    newNode->data = data;
    p = *head;
    // insert at the beginning of the list
    if (position == 1) {
        newNode->next = p;
         *head = *newNode;      
    } // insert at the end of the list
        else if (position == ListLength(*head) + 1) {
            //going to the end of the list
            while (*head && *head->next) {
                *head = *head->next;
            }
            newNode->next = nullptr;
            *head->next = newNode;
        } 
        // insert somewhere in the middle
        else { 
            while(p && k < position) {
                q = p;
                p = p->next;
                ++k;
            }
            // at the position to insert the node
            q->next = newNode;
            newNode->next = p;
        }
}






