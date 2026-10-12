#include "FonctionProg.h"
#include <iostream>

using namespace std;

// Fonction estimation du forfait téléphonique
void Estimation() 
{
	// Déclaration et initialisation des constantes (tarifs forfaits) 

	int tarifForfaitA = 2, tarifForfaitB = 4;

	// Déclaration des autres variables (durée des appels, nombre de SMS, cout total)

	int duréeAppels = 0, nombreSms = 0;
	double coutTotalA = 0.00, coutTotalB = 0.00;
	char choix = 'N';

	// Affichage d'un message d'accueil 

	cout << "Bienvenue ! Calculons ensemble le cout de votre abonnement telephonique.\n\n\n";
	do {
		// Saisie de la durée d'appels en minutes

		cout << "Veuillez saisir votre duree d'appels par mois en minutes : ";
		cin >> duréeAppels;

		// Saisie du nombre de SMS envoyés par mois

		cout << "Veuillez saisir le nombre de SMS envoyes par mois : ";
		cin >> nombreSms;
		cout << "\n\n";

		// Calcul du cout des forfaits A et B : 

		coutTotalA = tarifForfaitA + (0.3 * duréeAppels) + (0.1 * nombreSms);
		coutTotalB = tarifForfaitB + (0.2 * duréeAppels) + (0.088 * nombreSms);

		// Affichage du prix de chaque forfait

		cout << "Cout du forfait A : " << coutTotalA << "\n";
		cout << "Cout du forfait B : " << coutTotalB << "\n\n\n";

		// Affichage d'un message demandant si l'on souhaite refaire des estimations ou sortir du programme

		cout << "Souhaitez-vous faire une autre estimation (O/N) :";
		cin >> choix;
		cout << "\n\n";

	} while (choix == 'O' || choix == 'o'); // Le programme recommence uniquement si l'utilisateur saisit O ou o

	cout << "Merci d'avoir utilise le programme. Appuyez sur une touche pour quitter.";


}

// Fonction calcul de caisse
void Caisse()
{
	// Déclaration des variables

	int unCent = 0, deuxCent = 0, cinqCent = 0, dixCent = 0, vingtCent = 0, cinquanteCent = 0, unEuro = 0, deuxEuro = 0;
	double sommeTotale = 0.00;
	char choix = 'N';

	// Affichage d'un message d'accueil

	cout << "Bienvenue ! Calculons ensemble la somme des pieces de votre caisse.\n\n\n";
	do {

		// Saisie du nombre de chaque pièces
		cout << "Veuillez saisir le nombre de pieces de 1 centime: ";
		cin >> unCent;
		cout << "Veuillez saisir le nombre de pieces de 2 centimes : ";
		cin >> deuxCent;
		cout << "Veuillez saisir le nombre de pieces de 5 centimes : ";
		cin >> cinqCent;
		cout << "Veuillez saisir le nombre de pieces de 10 centimes : ";
		cin >> dixCent;
		cout << "Veuillez saisir le nombre de pieces de 20 centimes : ";
		cin >> vingtCent;
		cout << "Veuillez saisir le nombre de pieces de 50 centimes : ";
		cin >> cinquanteCent;
		cout << "Veuillez saisir le nombre de pieces de 1 euros : ";
		cin >> unEuro;
		cout << "Veuillez saisir le nombre de pieces de 2 euros : ";
		cin >> deuxEuro;
		cout << "\n\n";

		// Calcul de la somme totale des pièces

		sommeTotale = (0.01 * unCent) + (0.02 * deuxCent) + (0.05 * cinqCent) + (0.1 * dixCent) + (0.2 * vingtCent) + (0.5 * cinquanteCent) + unEuro + (2 * deuxEuro);

		// Affichage de la somme totale

		cout << "Somme totale dans la caisse : " << sommeTotale << " euros\n\n\n";

		// Affichage d'un message demandant si l'on souhaite refaire des calculs ou sortir du programme

		cout << "Souhaitez-vous faire un autre calcul (O / N) : ";
		cin >> choix;
		cout << "\n\n";

	} while (choix == 'O' || choix == 'o');

	cout << "Merci d'avoir utilise le programme. Appuyez sur une touche pour quitter." << endl;


}

// Fonction caractère et code ASCII
void Caractere()
{

	// Déclaration des variables

	char caractere;
	int valeurDecimale;

	// Affichage d'un message d'accueil

	cout << "Bienvenue !\n\n\n";

	// Saisi du caractère 

	cout << "Veuillez saisir le caractere a convertir : ";
	cin >> caractere;
	cout << "\n";

	// Conversion du caractère en ASCII

	valeurDecimale = (int)caractere;

	// Affichage du code ASCII en décimal et en héxadécimal

	cout << "Le code ASCII de '" << caractere << "' est :\n\n";
	cout << "- En decimal : " << dec << valeurDecimale << "\n\n";
	cout << "- En hexadecimal : " << hex << uppercase << valeurDecimale << endl;


}

// Fonction table code ASCII
void Table() 
{
	// Déclaration des variables

	int valeurMin = 0, valeurMax = 0;
	char caractere;

	// Affichage d'un message d'accueil

	cout << "Bienvenue !\n\n\n";

	// Saisie des valeurs limites de la plage ASCII

	cout << "Veuillez saisir la valeur ASCII minimal : ";
	cin >> valeurMin;
	cout << "Veuillez saisir la valeur ASCII maximal : ";
	cin >> valeurMax;
	cout << "\n\n";

	// En-tête du tableau d'affichage

	cout << "---------------------------------------------------------\n";
	cout << " Caractere   |   Code Decimal   |   Code Hexadecimal \n";
	cout << "---------------------------------------------------------\n";

	// Boucle de répétition

	for (caractere = (char)valeurMin; caractere <= (char)valeurMax; caractere++)
	{
		cout << "       " << caractere << "     |        " << dec << (int)caractere << "        |           " << hex << uppercase << (int)caractere << "\n";
		if (caractere == (char)127)
		{
			break;
		}
	}
}

// Fonction de taille des variables 
void Variable()
{
	// Déclaration des variables

	char choix;

	// Affichage d'un message d'accueil

	cout << "Bienvenue ! Determinons ensemble la taille en nombres d'octets des variables réservées en C++ sur votre machine.\n\n\n";


	// Affichge d'un message demandant de valider le lancement de l'analyse
	do {

		cout << "Voulez-vous lancer l'analyse des types de donnees ? (O/N)";
		cin >> choix;
		cout << "\n\n";

	} while (choix != 'O' && choix != 'o' && choix != 'N' && choix != 'n');

	if (choix == 'N' || choix == 'n') {
		cout << "Fermeture du programme. \n";
		return;
	}


	// En-tête du tableau d'affichage

	cout << "-----------------------------------------\n";
	cout << "   Table des tailles des variables C++    \n";
	cout << "-----------------------------------------\n";
	cout << "   Type de variable | Taille (octets)\n";
	cout << "-----------------------------------------\n";


	// Calcul, génération et affichage de la taille en octets pour chaque type de variable

	cout << "         Char       |       " << sizeof(char) << " octets\n";
	cout << "         Bool       |       " << sizeof(bool) << " octets\n";
	cout << "         Int        |       " << sizeof(int) << " octets\n";
	cout << "         Float      |       " << sizeof(float) << " octets\n";
	cout << "         Double     |       " << sizeof(double) << " octets\n";

	cout << "-----------------------------------------\n";

}

// Fonction jeu de la devinette 
void Jeu() 
{
	// Déclaration des variables

	int valeurMax = 0, proposition = 0, tentatives = 0;

	// Affichage message d'accueil

	cout << "\n                                    --- Bienvenue sur le jeu du nombre mystere ---\n\n\n\n\n";

	// Choix de la valeur max

	cout << "Choisissez la valeur maximale pour cette partie : ";
	cin >> valeurMax;
	cout << "\n\n";

	// Initialisation de la fonction rand() avec l'heure actuelle

	srand(time(0));

	// Génération d'un nombre aléatoire entre 0 et la valeur max

	int nombreMystere = rand() % (valeurMax + 1);

	cout << "Le nombre mystere est compris entre 0 et " << valeurMax << ".\n\n";

	do {
		cout << "Entrez votre proposition : ";
		cin >> proposition;
		cout << "\n";
		tentatives++;

		if (proposition == nombreMystere) {
			cout << "\nBravo ! Vous avez gagne en " << tentatives << " tentatives !\n\n\n";

		}
		else if (proposition < nombreMystere) {
			cout << "C'est plus grand ! (Tentative " << tentatives << ")\n\n";;

		}
		else {
			cout << "C'est plus petit ! (Tentative " << tentatives << ")\n\n";

		}
	} while (proposition != nombreMystere);

	cout << "Appuyer sur une touche pour quitter" << endl;
}

// Fonction Triangle
void Triangle() 
{
	// Déclaration des variables
	int taille = 0;

	// Saisie de la taille par l'utilisateur
	cout << "Saisir la taille du triangle souhaitee : ";
	if (!(cin >> taille) || taille <= 0) {
		cout << endl << "Taille invalide." << endl;
		return ;
	}

	for (int i = 1; i <= taille; i++) {
		for (int j = 1; j <= i; j++) {
			cout << "*";
		}
		cout << endl;
	}
}
