# include <stdio.h>
# include <stdlib.h>
# define SIZE 5

int front,rear;

void insertQueue(int Queue[], int num) {
    if(rear == SIZE-1) {
        printf("Queue is Full\n");
        return;
    }
    rear++;
    Queue[rear] = num;
    if(front == -1) {
        front++;
    } 
    return;
}

void deleteQueue(int Queue[]) {
    if(front == -1) {
        printf("Queue is Empty\n");
        return;
    }
    printf("Deleted element is %d", Queue[front]);
    front++;
    if(front>rear) {
        front = rear = -1;
    }
    printf("\n");
    return;
}

void displayQueue(int Queue[]) {
    if(front == -1) {
        printf("Queue not exits for Display\n");
        return;
    }
    printf("Queue elements are \n");
    for(int i=front; i<=rear; i++) {
        printf("%d\t", Queue[i]);
    }
    printf("\n");
    return;
}

int main(void) {
    void insertQueue(int [], int);
    void deleteQueue(int []);
    void displayQueue(int []);
    int Queue[SIZE];
    int num,choice;
    front = rear = -1;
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
                insertQueue(Queue,num);
                break;
            case 2:
                deleteQueue(Queue);
                break;
            case 3: 
                displayQueue(Queue);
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
