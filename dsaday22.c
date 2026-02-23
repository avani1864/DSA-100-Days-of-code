#include <stdio.h>
#include <stdlib.h>

// Structure of Node
struct Node
{
    int data;
    struct Node *next;
};

int main()
{
    int n;

    // Input number of nodes
    scanf("%d", &n);

    struct Node *head = NULL;
    struct Node *temp = NULL;
    struct Node *newnode;

    // Create Linked List
    for(int i = 0; i < n; i++)
    {
        newnode = (struct Node*)malloc(sizeof(struct Node));

        scanf("%d", &newnode->data);
        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }

    // Traverse and Count Nodes
    int count = 0;
    temp = head;

    while(temp != NULL)
    {
        printf("%d ", temp->data);  // print elements
        count++;
        temp = temp->next;
    }

    // (Optional) Node Count
    // printf("\nTotal Nodes: %d", count);

    return 0;
}