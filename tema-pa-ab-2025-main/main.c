#include "pas1.h"

int main() {
	/// PAS 1
	// Read from "Pas_1/candidati.csv"
	// Write to "Pas_1/test_1.csv"
	Queue *q = (Queue *)malloc(sizeof(Queue));
    q->front = NULL;
    q->rear = NULL;
	
    push_front(q);
	print(q);
	delete(q);
	return 0;
}
