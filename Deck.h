#ifndef MA3_DECK_H
#define MA3_DECK_H
#include <vector>
#include "Card.h"

class Deck {
private:
    std::vector<Card> m_cardDeck;
public:
    Deck();
    void shuffleDeck();
    Card dealCard();
    int getCount();
};


#endif //MA3_DECK_H