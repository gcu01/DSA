
int ListLength(struct LLS *head) {
    struct LLS *current = head;
    int count = 0;

    while (current) {
        count ++;
        current = current->next;
    }

    return res;
}
