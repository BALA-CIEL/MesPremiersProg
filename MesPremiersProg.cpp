
#include <iostream>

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
        cout << "Vous avez choisi le programme permettant de calculer le cout d'un abonnement telephonique." << endl;
        break;
    case 2:
        cout << "Vous avez choisi le programme permettant de calculer le total d'une caisse." << endl;
        break;
    case 3:
        cout << "Vous avez choisi le programme permettant d'afficher le code ASCII d'un caractere." << endl;
        break;
    case 4: 
        cout << "Vous avez choisi le programme permettant d'afficher la table des codes ASCII." << endl;
        break;
    case 5:
        cout << "Vous avez choisi le programme permettant de calculer la taille des variables." << endl;
        break;
    case 6:
        cout << "Vous avez choisi le programme permettant d'afficher le jeu de devinette." << endl;
        break;
    case 7:
        cout << "Vous avez choisi le programme triangle d'etoiles." << endl;
        break;
    case 8:
        cout << "Vous avez choisi de fermer le programme." << endl;
        break;
    default:
        cout << "La touche saisie n'est pas valide." << endl;
    }

    return EXIT_SUCCESS;
}
