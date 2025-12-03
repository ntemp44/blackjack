#ifndef MISC4_HAND_H
#define MISC4_HAND_H
#include <vector>
#include "Card.h"

class Hand {
private:
    std::vector<Card> m_hand;
public:
    Hand();
    void clearHand();
    void operator+=(Card);
    Card displayCard(int);
    int getPoints();
    int cardCount();
};


#endif //MISC4_HAND_H