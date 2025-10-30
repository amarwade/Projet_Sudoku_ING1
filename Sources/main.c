#include "../Headers/menu.h"
#include <windows.h> // Pour les couleurs sur Windows

int main()
{
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    // Changer la couleur en cyan brillant
    SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_GREEN | FOREGROUND_INTENSITY);
    
    //afficherMenuPrincipal();
    //int choix = choixMenu();
    //afficherAide();
    //afficherNiveauxDifficulte();
    //choixNiveauDifficulte();

    // Remettre la couleur par défaut
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
    return 0;
}
