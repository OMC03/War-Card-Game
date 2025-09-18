#include <iostream>
#include "Deck.h"
using namespace std;

int main() {
    Deck mydeck;
    string p1, p2;

    cout << "Enter the name of the first player: ";
    cin >> p1;
    cout << "Enter the name of the second player: ";
    cin >> p2;

    cout << "Original Deck" << endl;
    mydeck.display();

    mydeck.shuffle();
    cout << "Shuffled Deck" << endl;
    mydeck.display();

    int wins1=0, wins2=0, ties=0;

    for (int game=1; game<=26; game++) 
    {
        cout << "Game " << game << endl;
        cout << "--------" << endl;

        Card c1 = mydeck.deal();
        Card c2 = mydeck.deal();

        cout << p1 << "=>";
        c1.display(); 
        cout << endl;

        cout << p2 << "=>";
        c2.display();
        cout << endl;

        int result = c1.compare(c2);
        if (result==1) 
        {
            cout << p1 << "=> Winner" << endl;
            wins1++;
        } 
        
        else if (result==-1) 
        {
            cout << p2 << "=> Winner" << endl;
            wins2++;
        } 
        
        else 
        {
            cout << "Tie game" << endl;
            ties++;
        }
    }

    cout << "------Final Stats-------" << endl;
    cout << p1 << " vs. " << p2 << endl;
    cout << "Wins " << wins1 << " " << wins2 << endl;
    cout << "Losses " << wins2 << " " << wins1 << endl;
    cout << "Ties " << ties << " " << ties << endl;

    return 0;
}
