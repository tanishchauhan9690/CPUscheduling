#include <stdio.h>
#include <stdlib.h>
#define MAX_FRAMES 3 
int frames[MAX_FRAMES];
int front = 0;  
int rear = -1;  
void insert(int page) {
    if (rear == MAX_FRAMES - 1) {
        for (int i = 0; i < rear; i++) {
            frames[i] = frames[i + 1];
        }
        frames[rear] = page; 
    } else {
        frames[++rear] = page;
    }
}
void display() {
    for (int i = 0; i <= rear; i++) {
        printf("%d ", frames[i]);
    }
    printf("\n");
}
int main() {
    insert(1);
    insert(2);
    insert(3);
    display();  
    insert(4);
    display();  
    return 0;
}
