#include <iostream>
#include "FonctionProg.h"

using namespace std;

int main()
{
    // Déclaration des variables

    int toucheSaisie;

    // Affichage d'un menu des programmes

    cout << "====================================================================================" << endl;
    cout << "                                 MENU DES PROGRAMMES                                " << endl;
    cout << "====================================================================================" << endl;
    cout << "   1 ------>  Estimation du cout d'un abonnement telephonique                       " << endl;
    cout << "   2 ------>  Calcul de caisse                                                      " << endl;
    cout << "   3 ------>  Affichage d'un caractere et de son code ASCII                         " << endl;
    cout << "   4 ------>  Table des codes ASCII                                                 " << endl;
    cout << "   5 ------>  Taille des variables                                                  " << endl;
    cout << "   6 ------>  Jeu de devinette                                                      " << endl;
    cout << "   7 ------>  Triangle d'etoiles                                                    " << endl;
    cout << "   8 ------>  Fermer le programme                                                   " << endl;
    cout << "====================================================================================" << endl << endl << endl;


    // Demande de saisie d'une touche

    cout << "Selectionnez la touche correspondante au programme souhaite : ";
    cin >> toucheSaisie;
    cout << endl;

    // Executer le programme ou afficher un message en fonction de la touche choisie 

    switch (toucheSaisie)
    {
    case 1:
        cout << "Vous avez choisi le programme 1." << endl << endl;
        Estimation();
        break;
    case 2:
        cout << "Vous avez choisi le programme 2." << endl << endl;
        Caisse();
        break;
    case 3:
        cout << "Vous avez choisi le programme 3." << endl << endl;
        Caractere();
        break;
    case 4:
        cout << "Vous avez choisi le programme 4." << endl << endl;
        Table();
        break;
    case 5:
        cout << "Vous avez choisi le programme 5." << endl << endl;
        Variable();
        break;
    case 6:
        cout << "Vous avez choisi le programme 6." << endl << endl;
        Jeu();
        break;
    case 7:
        cout << "Vous avez choisi le programme 7." << endl << endl;
        Triangle();
        break;
    case 8:
        cout << "Vous avez choisi de fermer le programme." << endl;
        break;
    default:
        cout << "La touche saisie ne correspond a aucun choix." << endl;
    }

    return EXIT_SUCCESS;
}
