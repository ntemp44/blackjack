#ifndef MA3_CARD_H
#define MA3_CARD_H
#include <string>
//interface for how to use the card class
class Card {
private:
    std::string m_suit;
    std::string m_rank;
    int m_value;
public:
    Card();
    Card(const std::string &suit, const std::string &rank, const int &value);

    std::string getRank();
    int getValue();
    void setValue(int value);
    std::string getCard();
};


#endif //MA3_CARD_H