#ifndef BLACKJACK_GAME_H
#define BLACKJACK_GAME_H
#include "Deck.h"
#include "Hand.h"


class Game {
private:
    Deck m_deck;
    Hand m_dealerHand;
    Hand m_playerHand;
public:
    Game();
    Hand getPlayerHand(Deck deck, Hand hand);
    Hand getDealerHand(Deck deck, Hand hand);
    void displayCards(Hand h, std::string msg);
    void displayRound();
    void playGame();
};


#endif //BLACKJACK_GAME_H