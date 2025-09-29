// linked list insertion at begining

#include <stdio.h>
#include <malloc.h>

struct node {
    int data;
    struct node* next;
};


struct node* Create(int);
void insert(int, struct node**);
void display(struct node*);

int main() {
    struct node* Head = Create(10);

    insert(20, &Head);
    insert(30, &Head);

    display(Head);

    return 0;
}

struct node* Create(int value) {
    struct node* Head = (struct node*)malloc(sizeof(struct node));
    Head->data = value;
    Head->next = NULL;
    return Head;
}

void insert(int value, struct node** Root) {
    struct node* new_node = (struct node*)malloc(sizeof(struct node));
    new_node->data = value;
    new_node->next = *Root;
    *Root = new_node;
}

void display(struct node* Root) {
    struct node* temp = Root;

    while(temp != NULL)
    {
        printf("[%d]", temp->data);
        if(temp->next != NULL)
            printf("-->");
        temp = temp->next;
    }
}
