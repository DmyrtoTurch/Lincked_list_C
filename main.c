#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
	struct Node* next;
    int data;           // число, яке зберігається у вузлі
    struct Node* prev;  // вказівник на наступний вузол
} Node;

Node* node_new(int value){
	Node* n = (Node*)malloc(sizeof(Node));
	if (!n){
		printf("Error malloc");
		return NULL;
	}
	n->next = NULL;
	n->data = value;
	n->prev = NULL;
	return n;

}
void push_front(Node** head, int value) {
	Node *n = node_new(value);
	if (!n) {
		printf("Error malloc");
		exit(1);
	}
	n->next = *head;
	if (*head) {
		(*head)->prev = n;
	}
	*head = n;
}

void free_nodes(const Node** head){
	const Node* cur = *head;
	while (cur) {
		Node* prev = cur->prev;
		free(cur);
		cur = prev;
	}
	*head = NULL;
}

void print_list(Node* head) {
	Node* cur = head;
	printf("[");
	while (cur) {
		printf("%d", cur->data);
		if (cur->next) printf(" <-> ");
		cur = cur->next;
	}
	printf("]\n");
}

int main(void) {
	Node* head = NULL;
	push_front(&head, 10);
	push_front(&head, 20);
	push_front(&head, 30);

	printf("List: %d -> %d -> %d\n", head->data, head->next->data, head->next->prev->data);

	print_list(head);
	free_nodes(&head);
}
