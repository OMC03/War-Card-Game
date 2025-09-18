#ifndef CARD_H
#define CARD_H

#include <iostream>
using namespace std;

class Card {
private:
    char suit;   
    char rank[13]; // enough room for "10" + '\0'

public:
    Card();
    Card(char s, const char *r);

    void display() const;
    int compare(const Card &c);
};

#endif
