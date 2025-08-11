#include <iostream>
#include <string>
using namespace std;

int main()
 {
    string verbe;
    int i;
    char avantDerniere, derniere;

    cout << "Saisir un verbe a l'infinitif : "<<endl;
    cin >> verbe;

    for (i = 0; i<verbe.length(); i++) {
        avantDerniere = derniere;
        derniere = verbe[i];
    }

    if (verbe == "aller") {
        cout << "Ce verbe appartient au 3eme groupe.";
    }
    else
        if (avantDerniere == 'e' && derniere == 'r') {
        cout << "Ce verbe appartient au 1er groupe.";
    }
    else
        if (avantDerniere == 'i' && derniere == 'r') {
        cout << "Ce verbe appartient au 2eme groupe.";
    }
    else {
     cout << "Ce verbe appartient au 3eme groupe.";
    }

    return 0;
}
