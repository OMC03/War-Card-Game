#include "Deck.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

Deck::Deck() {
    const char suits[4] = {'C','S','D','H'};
    const char* ranks[13] = 
    {
        "A","2","3","4","5","6","7","8","9","10","J","Q","K"
    };

    int index = 0;
    for (int s=0; s<4; s++) 
    {

        for (int r=0; r<13; r++) 
        {

            cards[index++] = Card(suits[s], ranks[r]);
        }
    }

    current = 0;
}

Card Deck::deal() {

    if (current < 52)
    {
        return cards[current++];
    }
    else
    {
        return Card(); // dummy card
    }
}

void Deck::display() const {

    for (int i=0; i<52; i++) {

        cards[i].display();

        if ((i+1)%13==0)
        {
            cout << endl;
        }
        else
        {
            cout << ",";
        }
    }
    cout << endl;
}

void Deck::shuffle() {

    srand(time(0));

    for (int i=0; i<52; i++) {
        int j = rand() % 52;
        Card temp = cards[i];
        cards[i] = cards[j];
        cards[j] = temp;
    }

    current = 0;
}
