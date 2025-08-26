#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;           // число, яке зберігається у вузлі
    struct Node* next;  // вказівник на наступний вузол
} Node;

Node* node_new(int value){
	Node* n = (Node*)malloc(sizeof(Node));
	if (!n){
		printf("Error malloc");
		return NULL;
	}

	n->data = value;
	n->next = NULL;
	return n;

}

int main(void) {
	Node* head = node_new(10);
	Node* second = node_new(20);
	Node* third = node_new(30);
	
	head->next = second;
	second->next = third;

	printf("List: %d -> %d -> %d\n", head->data, head->next->data, head->next->next->data);


	free(head);	
	free(second);	
   }
