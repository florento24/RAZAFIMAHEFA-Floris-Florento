#include <iostream>
#include <string>
using namespace std;

int main()
{   string phrase;
    string maj="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    int i;
    string resultat;
    cout << "Saisir une chaine en camelcase: " << endl;
    getline(cin,phrase);
    int n;
    for(i=0;i<phrase.length();i++){
     for(n=0;n<maj.length();n++){
        if(phrase[i]==maj[n]&&i>0){
            resultat+=" ";
               break;
        }
     }
        resultat+=phrase[i];
    }
    cout<<"la phrase convertie est:"<<endl<<resultat<<endl;
    return 0;
}


