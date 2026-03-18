#ifndef LISTA_TV_H
#define LISTA_TV_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct CanalTV {
    char nume[50];
    char tara[30];
    char contact[50];
    char categorie[30];
    int audienta;
} CanalTV;

typedef struct Node {
    CanalTV data;
    struct Node *next;
} Node;

// Prototipurile funcțiilor
Node* creareLista();
void introduceDate(CanalTV *c);
void afisareLista(Node *head);
Node* cautareElement(Node *head, char *nume);
void modificareElement(Node *head, char *nume);
Node* adresaUltimul(Node *head);
int lungimeLista(Node *head);
void interschimbare(Node *head, int poz1, int poz2);
void sortareLista(Node *head);
void adaugareSfarsit(Node **head);
void adaugareInceput(Node **head);
void inserareDupa(Node *head, int poz);
void inserareInainte(Node **head, int poz);
void stergereElement(Node **head, char *nume);
void divizareLista(Node *head, Node **lista2, int poz);
void concatenareListe(Node **lista1, Node *lista2);
void salvareFisier(Node *head, const char *numeFisier);
Node* citireFisier(const char *numeFisier);
void eliberareMemorie(Node **head);

#endif
