#include "Card.h"
#include <cstring>
#include <cstdlib> // for atoi

Card::Card() 
{
    suit = 'X';
    strcpy(rank, "0");
}

Card::Card(char s, const char *r) 
{
    suit = s;
    strcpy(rank, r);
}

void Card::display() const 
{
    cout << rank << suit;
}

int Card::compare(const Card &c) {
    auto rankValue = [](const char *r) 
    {
        if (strcmp(r,"A")==0)
        {
            return 14;
        }
        if (strcmp(r,"K")==0)
        {
            return 13;
        }
        if (strcmp(r,"Q")==0)
        {
            return 12;
        }
        if (strcmp(r,"J")==0)
        {
            return 11;
        }

        return atoi(r);
    };

    int thisVal = rankValue(rank);
    int otherVal = rankValue(c.rank);

    if (thisVal > otherVal)
    {
        return 1;
    }

    if (thisVal < otherVal)
    {
        return -1;
    }
    
    return 0;
}
