#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;
struct node *tail = NULL;

void insertatend(int value) {
    struct node *newnode = malloc(sizeof(*newnode));
    if (newnode == NULL) {
        perror("malloc failed");
        return;
    }

    newnode->data = value;
    newnode->next = NULL;

    if (head == NULL) {
        head = newnode;
        tail = newnode;
        return;
    }

    tail->next = newnode;
    tail = newnode;
}

void deleteatfront(void) {
    if (head == NULL) {
        return;
    }

    struct node *temp = head;
    head = head->next;
    free(temp);

    if (head == NULL) {
        tail = NULL;
    }
}

void printlist(void) {
    struct node *curr = head;
    while (curr != NULL) {
        printf("%d -> ", curr->data);
        curr = curr->next;
    }
    printf("NULL\n");
}

int main(void) {
    insertatend(10);
    insertatend(20);
    insertatend(30);
    printlist();

    deleteatfront();
    printlist();

    deleteatfront();
    deleteatfront();
    deleteatfront();
    printlist();

    return 0;
}