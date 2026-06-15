// Static Implementation of Circular Queue

# include <stdio.h>
# include <stdlib.h>
# define SIZE 5

int front,rear;

void insertQueue(int Queue[], int num) {
    if((rear+1)%SIZE == front) {
        printf("Circular Queue is Full\n");
        return;
    }
    rear = (rear+1)%SIZE;
    Queue[rear] = num;
    if(front == -1) {
        front++;
    }
    return;
}

void deleteQueue(int Queue[]) {
    if(front == -1) {
        printf("Circular Queue is empty\n");
        return;
    }
    printf("Deleted element is %d\n", Queue[front]);
    front++;
    if(front == (rear+1)%SIZE) {
        front = rear = -1;
    }
    return;
}

void displayQueue(int Queue[]) {
    if(front == -1) {
        printf("Circular Queue is empty to display\n");
        return;
    }
    int i;
    printf("Circular Queue elements are:\n");
    if(front>rear) {
        for(i=front; i<SIZE; i++) {
            printf("%d\t", Queue[i]);
        }
        for(i=0; i<=rear; i++) {
            printf("%d\t", Queue[i]);
        }
    }
    else {
        for(i=front; i<=rear; i++) {
            printf("%d\t", Queue[i]);
        }
    }
    printf("\n");
    return;
}

int main(void) {
    void insertQueue(int [], int);
    void deleteQueue(int []);
    void displayQueue(int []);
    front = rear = -1;
    int Queue[SIZE];
    int num,choice;
    while(1) {
        printf("1. for INSERT\n");
        printf("2. for DELETE\n");
        printf("3. for DISPLAY\n");
        printf("4. for EXIT\n");
        printf("Enter the choice given above");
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
                printf("ThankYou for using our software\n");
                exit (0);
            default: 
                printf("Enter correct choice\n");
        }
    }
    return 0;
}