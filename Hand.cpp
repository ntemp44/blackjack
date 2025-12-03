#include "Hand.h"
#include <iostream>

Hand::Hand() {}
void Hand::clearHand(){
    m_hand.clear();
}
void Hand::operator+=(Card c){
    m_hand.push_back(c);
}
Card Hand::displayCard(int index){
    if (index >= m_hand.size() || index < 0) {
        return Card();
    }
    return m_hand[index];
}
int Hand::getPoints(){
    int points = 0;
    int aceCount = 0;

    for (auto &c: m_hand) {
        points += c.getValue();
        if (c.getRank() == "Ace") {
            aceCount++;
        }
    }
    while (aceCount > 0 and points > 21) {
        aceCount--;
        points -= 10;
    }
    return points;
}
int Hand::cardCount() {
    return m_hand.size();
}