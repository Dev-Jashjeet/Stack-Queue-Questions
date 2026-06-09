// String Reversal using Stack

# include <string.h>
# include <stdio.h>
# define size 10
int top = -1;
char Stack[size];

void reverseStr(char str[]) {
    void Push(char [], char);
    char Pop(char []);
    int i;
    for(i=0; i<strlen(str); i++) {
        Push(Stack, str[i]);
    }
    i=0;
    while(top != -1) {
        str[i] = Pop(Stack);
        i++;
    }
}

void Push(char Stack[], char ch) {
    if(top == size-1) {
        printf("STACK OVERFLOW\n");
        return;
    }
    top++;
    Stack[top] = ch;
    return;
}

char Pop(char Stack[]) {
    if(top == -1) {
        printf("STACK UNDERFLOW\n");
    } else {
        char ch = Stack[top];
        top--;
        return ch;
    }
}

int main(void) {
    char str[size];
    printf("Enter the string");
    gets(str);
    printf("String before reversal is %s\n", str);
    reverseStr(str);
    printf("String after reversal is %s\n", str);
    return 0;
}