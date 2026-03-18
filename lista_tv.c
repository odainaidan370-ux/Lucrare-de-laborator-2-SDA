#include "lista_tv.h"

void introduceDate(CanalTV *c) {
    printf("Nume: "); 
    scanf("%s", c->nume);

    printf("Tara: "); 
    scanf("%s", c->tara);

    printf("Contact: "); 
    scanf("%s", c->contact);

    printf("Categorie: "); 
    scanf("%s", c->categorie);

    printf("Audienta: "); 
    scanf("%d", &c->audienta);
}

void afisareLista(Node *head) {
    Node *temp = head;
    int i = 1;

    if (!temp) {
        printf("Lista este vida.\n");
        return;
    }

    while (temp) {
        printf("%d. [%s | %s | Audienta: %d]\n",
               i++,
               temp->data.nume,
               temp->data.tara,
               temp->data.audienta);
        temp = temp->next;
    }
}

void adaugareInceput(Node **head) {
    Node *newNode = (Node*)malloc(sizeof(Node));

    introduceDate(&(newNode->data));

    newNode->next = *head;
    *head = newNode;
}

void adaugareSfarsit(Node **head) {
    Node *newNode = (Node*)malloc(sizeof(Node));

    introduceDate(&(newNode->data));
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node *temp = *head;
    while (temp->next)
        temp = temp->next;

    temp->next = newNode;
}

int lungimeLista(Node *head) {
    int count = 0;

    while (head) {
        count++;
        head = head->next;
    }

    return count;
}

void salvareFisier(Node *head, const char *numeFisier) {
    FILE *f = fopen(numeFisier, "wb");

    if (!f)
        return;

    Node *temp = head;

    while (temp) {
        fwrite(&(temp->data), sizeof(CanalTV), 1, f);
        temp = temp->next;
    }

    fclose(f);
    printf("Date salvate!\n");
}

void eliberareMemorie(Node **head) {
    Node *temp;

    while (*head) {
        temp = *head;
        *head = (*head)->next;
        free(temp);
    }
}
