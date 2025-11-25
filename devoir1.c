#include <stdio.h>
#include <stdlib.h>
typedef struct Livre{
    int id;
    char titre[50];
    int annee;
    Livre*suivant;
} Livre;

typedef struct Liste{
    Livre*premier;
    int nb_livres;
} Liste;

// prototype des fonctions de manipulation de la liste
Liste*initialisation();
void ajoutTete(Liste*liste, int n, char t, int an, int nbres);
void ajoutFin(Liste*liste, int n,char t, int an,  int nbres);
void supprimer(Liste*liste, int n,char t, int an,  int nbres);
void search(Liste*liste, int n);
void afficherLivre(Liste*liste);
void trie_par_annee(Liste*liste, int n, char t, int an, int nbres);


int idsearch;
int premier;

int main(int argc, char const *argv[]){

    Liste*liste = initialisation();
    ajoutTete(liste, 1084, "Le vent", 2001, 12);
    ajoutFin(liste, 1216, "Les contemplations", 2003, 13);
    return 0;
}

Liste*initialisation(){
    Liste*liste = (Liste*)malloc(sizeof(Liste));
    liste->premier = NULL;
    liste->nb_livres;
    return liste;
}
// Insertion d'un livre en tête en mettant à jour le nombre livres
void ajoutTete(Liste*liste, int n, char t, int an, int nbres){
    Livre*nouveau = malloc(sizeof(Livre));
    liste->nb_livres = nbres;
    nouveau->id = n;
    nouveau->titre = t;
    nouveau->annee = an;
    nouveau->suivant = NULL;
    nouveau = liste->premier;
    liste->premier = nouveau;
}
// insertion en fin de liste en mettant à jour le nombre livre
void ajoutFin(Liste*liste, int n, char t, int an, int nbres){
    Livre * nouveau = malloc(sizeof(Livre));
    nouveau->id = n;
    nouveau->titre = t;
    nouveau->annee = an;
    nouveau -> suivant = NULL;
    if (liste->premier == NULL){
        liste->nb_livres = nbres;
        nouveau = liste->premier;
        liste->premier = nouveau;
    }else{
        Livre*tmp = liste->premier;
        while(tmp->suivant != NULL){
            tmp = tmp->suivant;
        }
        if(tmp->suivant == NULL){
            tmp->suivant = nouveau;
        }
    }
}
// Recherche d'un livre par identifiant
void search(Liste*liste, int n){
    printf("Entrez l'identifiant du livre que vous cherchez");
    scanf("%d", &idsearch);
    Livre * tmp = liste->premier;
    while(tmp->id == idsearch){
        printf("livre : %c", tmp->titre);
    }
}

void afficherLivre(Liste*liste){
    if(liste->premier == NULL){
        printf("Il n'y a aucun livre");
    }else{
        Livre * tmp = liste->premier;
        while(tmp != NULL){
            printf("Livre : %c", tmp->titre);
            tmp = tmp->suivant;
        }
    }
}
void trie_par_annee(Liste*liste, int n, char t, int an, int nbres){
    if (liste->premier == NULL)
    {
        printf("Il n'y a aucun livre");
    }else{
        Livre*tmp = liste->premier;
        premier = tmp->annee;
        while(tmp != NULL){
            if(tmp->annee > premier){

            }
        }
    }
    
}
void supprimer(Liste*liste, int n,char t, int an,  int nbres){
    printf("Entrez l'identifiant du livre a supprimer\n");
    printf("%d", &idsearch);
    Livre*tmp = liste->premier;
    if(liste->premier == NULL){
        printf("Le livre d'identifiant %d n'existe pas dans notre base", idsearch);
    }else{
        while(tmp->id == idsearch){
            Livre*toDelete = tmp->id;
            tmp->suivant = tmp->suivant;
            free(toDelete);
        }
    }
}



