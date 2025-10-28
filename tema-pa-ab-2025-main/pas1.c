#include "pas1.h"


Queue* createQueue()
{
    Queue *q;
    q = (Queue*)malloc(sizeof(Queue));
    if(q == NULL)
    {
        printf("Alocare dinamica esuata1");
        return NULL;
    }
    q->front = q->rear = NULL;
    return q;
}

void push_front(Queue *q)
{
    FILE *f_intrare;
    if((f_intrare = fopen ("./Pas_1/candidati.csv","r")) ==  NULL)
    {
        printf("Fisierul nu poate fi deschis!");
        return NULL;
    }
    persoana *newP = (persoana*)malloc(sizeof(persoana));
    if(newP == NULL)
    {
        printf("Alocare dinamica esuata!");
        return NULL;
    }
    citire(persoana *newP);
    if((q->front)!=NULL)
        q->front->prev=newP;
    q->front=newP;
    if (q->rear == NULL) {
        q->rear = newP;
    }
    fclose(FILE* f_intrare);
}

void pop_rear(Queue*q)
{
    if(q->rear==NULL)
        return;
    Queue *backcopy=q->rear;
    if(backcopy->prev!=NULL)
        (backcopy->prev)->next=backcopy->next;
    free(backcopy);
    return;
}

void citire (persoana *newP)
{
    FILE *f_intrare;
    if((f_intrare = fopen ("./Pas_1/candidati.csv","r")) ==  NULL)
    {
        printf("Fisierul nu poate fi deschis!");
        return NULL;
    }   
    char *c = (char*)malloc(20*sizeof(char));
    fscanf(f_intrare, "%s",c);
    int *p;
    char *cuv = (char*)malloc(20*sizeof(char));
    if(c[0] == 'l' || c[0] == 'L')
        newP->statut = 0;
    else 
        if(c[0] == 'c' || c[0] == 'C')
            newP->statut = 1;
        else 
            newP->statut = 2;
    fscanf(f_intrare, "%s",c);
    p = strtok(c, ";\n");
    strcpy(cuv, p);
    cuv[0] = toupper(cuv[0]);
    for(int i = 1; i < strlen(cuv); ++i)
    {
        if(cuv[i] == ' ')
            cuv[i] = '-';
        if(cuv[i-1] == '-')
            cuv[i] = toupper(cuv[i]);
        else
            cuv[i] = tolower(cuv[i]);
    }
    strcpy( newP->nume, cuv);
    free(cuv);
    p = strtok(NULL,";");
    newP->exp = strtof(p, NULL);
    p = strtok(NULL,"");
    newP->varsta = atoi(p);

    FILE *f_iesire;
    if((f_iesire = fopen ("./Pas_1/test_1.csv","w")) ==  NULL)
    {
        printf("Fisierul nu poate fi deschis!");
        return NULL;
    }
    int ok = 0;
    if(ok == 0)
        {
            fprintf(f_iesire, "Nume Experienta Varsta Statut_social");
            ok = 1;
        }
    else 
    {
        fprintf(f_iesire, "%s ", newP->nume);
        fprintf(f_iesire, "%.2f ", newP->exp);
        fprintf(f_iesire, "%d ", newP->varsta);
        switch(newP->statut)
        {
            case 1: fprintf(f_iesire, "LORD\n"); break;
            case 2: fprintf(f_iesire, "CAVALER\n"); break;
            case 3: fprintf(f_iesire, "AVENTURIER\n"); break;
        }
    }
    fclose(FILE *f_intrare);
    fclose(FILE *f_iesire);
}

void delete(Queue *q)
{
    persoana* headcopy = q->front;
    while (q->front!= NULL)
        {
            headcopy = q->front->next;
            free(q->front);
            q->front = headcopy;
        }
    q->front= NULL;
}

void print(Queue*q)
{
    persoana *head = q->front;
    while(head!=NULL)
    {
        printf("%s ",head->nume);
        head=head->next;
    }
    printf("\n");
}