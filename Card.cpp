#include "Card.h"

Card::Card() {
    m_rank = " ";
    m_value = 0;
    m_suit = " ";
}
Card::Card(const std::string &suit, const std::string &rank, const int &value) {
    m_rank = rank;
    m_value = value;
    m_suit = suit;
}

std::string Card::getRank() {
    return m_rank;
}
int Card::getValue() {
    return m_value;
}
void Card::setValue(int value) {
    m_value = value;
}
std::string Card::getCard() {
    return m_rank + " of " + m_suit;
}