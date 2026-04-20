#include <stdio.h>
#include <stdlib.h>

#define MAX 5


int queue[MAX];
int front = -1, rear = -1;

void enqueue_array() {
    int x;
    if(rear == MAX - 1) {
        printf("Queue Overflow\n");
        return;
    }
    printf("Enter element: ");
    scanf("%d", &x);

    if(front == -1)
        front = 0;

    queue[++rear] = x;
}

void dequeue_array() {
    if(front == -1 || front > rear) {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", queue[front++]);
}

void display_array() {
    int i;
    if(front == -1 || front > rear) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");
    for(i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}


struct node {
    int data;
    struct node *next;
};

struct node *front_ll = NULL, *rear_ll = NULL;

void enqueue_ll() {
    struct node *newnode;
    int x;

    newnode = (struct node*)malloc(sizeof(struct node));
    if(newnode == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &x);

    newnode->data = x;
    newnode->next = NULL;

    if(front_ll == NULL) {
        front_ll = rear_ll = newnode;
    } else {
        rear_ll->next = newnode;
        rear_ll = newnode;
    }
}

void dequeue_ll() {
    struct node *temp;

    if(front_ll == NULL) {
        printf("Queue Underflow\n");
        return;
    }

    temp = front_ll;
    printf("Deleted element: %d\n", temp->data);
    front_ll = front_ll->next;

    if(front_ll == NULL)
        rear_ll = NULL;

    free(temp);
}

void display_ll() {
    struct node *temp;

    if(front_ll == NULL) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");
    temp = front_ll;

    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}


int main() {
    int type, choice;

    while(1) {
        printf("\n=== QUEUE IMPLEMENTATION ===\n");
        printf("1. Array Queue\n");
        printf("2. Linked List Queue\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &type);

        if(type == 3)
            break;

        switch(type) {
            case 1:
                while(1) {
                    printf("\n--- ARRAY QUEUE ---\n");
                    printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Back\n");
                    printf("Enter choice: ");
                    scanf("%d", &choice);

                    if(choice == 4)
                        break;

                    switch(choice) {
                        case 1: enqueue_array(); break;
                        case 2: dequeue_array(); break;
                        case 3: display_array(); break;
                        default: printf("Invalid choice\n");
                    }
                }
                break;

            case 2:
                while(1) {
                    printf("\n--- LINKED LIST QUEUE ---\n");
                    printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Back\n");
                    printf("Enter choice: ");
                    scanf("%d", &choice);

                    if(choice == 4)
                        break;

                    switch(choice) {
                        case 1: enqueue_ll(); break;
                        case 2: dequeue_ll(); break;
                        case 3: display_ll(); break;
                        default: printf("Invalid choice\n");
                    }
                }
                break;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
