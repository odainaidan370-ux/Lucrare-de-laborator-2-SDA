#include "lista_tv.h"

int main() {
    Node *head = NULL;
    int optiune, poz;
    char nume[50];

    do {
        printf("\n--- MENIU CANALE TV ---\n");
        printf("1. Creare/Adaugare Inceput\n");
        printf("2. Adaugare Sfarsit\n");
        printf("3. Afisare\n");
        printf("7. Lungime lista\n");
        printf("17. Salvare fisier\n");
        printf("19. Eliberare memorie\n");
        printf("20. Iesire\n");

        printf("Alegeti optiunea: ");
        scanf("%d", &optiune);

        switch (optiune) {

            case 1:
                adaugareInceput(&head);
                break;

            case 2:
                adaugareSfarsit(&head);
                break;

            case 3:
                afisareLista(head);
                break;

            case 7:
                printf("Lungime: %d\n", lungimeLista(head));
                break;

            case 17:
                salvareFisier(head, "canale.dat");
                break;

            case 19:
                eliberareMemorie(&head);
                printf("Memorie eliberata.\n");
                break;

            case 20:
                exit(0);

            default:
                printf("Optiune invalida!\n");
        }

    } while (optiune != 20);

    return 0;
}
