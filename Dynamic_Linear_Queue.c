# include <stdio.h>
# include <stdlib.h>

struct Queue {
    int info;
    struct Queue* next;
};
typedef struct Queue node;
node* front, *rear;

void insertQueue(int num) {
    node* newNode;
    newNode = (node*) malloc(sizeof(node));
    newNode->info = num;
    newNode->next = NULL;
    if(front == NULL) {
        rear = front = newNode;
        return;
    }
    rear->next = newNode;
    rear = newNode;
    return;
}

void deleteQueue() {
    if(front == NULL) {
        printf("Queue is empty\n");
        return;
    }
    printf("Deleted queue element is %d", front->info);
    node* temp = front;
    front = front->next;
    if(front == NULL) {
        rear = NULL;
    }
    free(temp);
    printf("\n");
    return;
}

void displayQueue() {
    if(front == NULL) {
        printf("Queue is not present to display\n");
        return;
    }
    node* temp;
    temp = front;
    printf("Queue elements are\n");
    while(temp != NULL) {
        printf("%d\t", temp->info);
        temp = temp->next;
    }
    printf("\n");
    return;
}

int main(void) {
    void insertQueue(int);
    void deleteQueue();
    void displayQueue();
    front = rear = NULL;
    int num,choice;
     while(1) {
        printf("1. for INSERT\n");
        printf("2. for DELETE\n");
        printf("3. for DISPLAY\n");
        printf("4. for EXIT\n");
        printf("Enter your Choice");
        scanf("%d", &choice);
        switch(choice) {
            case 1: 
                printf("Enter the number you want to insert\n");
                scanf("%d", &num);
                insertQueue(num);
                break;
            case 2:
                deleteQueue();
                break;
            case 3: 
                displayQueue();
                break;
            case 4:
                printf("ThankYou\n");
                exit (0);
            default: 
                printf("ENTER CORRECT CHOICE\n");
        }
    }
    return 0;
}