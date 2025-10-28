#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Persoana 
{
    char nume[50];
    float exp;
    int varsta;
    enum statut_social{ LORD, CAVALER, AVENTURIER}statut;
    struct Persoana *next, *prev;
};
typedef struct Persoana persoana;

struct queue
{
    persoana *front,*rear;
};
typedef struct queue Queue;

Queue* createQueue();

void push_front(Queue *q);

void pop_rear(Queue*q);

void citire ();

void delete(Queue *q);

void print(Queue*q);