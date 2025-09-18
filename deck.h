// Deck.h
#ifndef DECK_H
#define DECK_H

#include "Card.h"

class Deck {
private:
    Card cards[52];
    int current; // index of next card to deal
public:
    Deck();                 // create ordered deck
    Card deal();            // return one card
    void display() const;   // print all cards
    void shuffle();         // shuffle deck
};

#endif