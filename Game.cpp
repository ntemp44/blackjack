#include "Game.h"
#include <iostream>
#include <ostream>

Game::Game() {}
Hand Game::getPlayerHand(Deck deck, Hand hand) {
    return m_playerHand;
}
Hand Game::getDealerHand(Deck deck, Hand hand) {
    return m_dealerHand;
}
void Game::displayCards(Hand h, std::string msg) {
    std::cout << msg << std::endl;
    for (int i = 0; i < h.cardCount(); i++) {
        std::cout << h.displayCard(i).getCard() << std::endl;
    }
    std::cout << std::endl;
}
void Game::displayRound() {
    std::cout << "Dealer's Show Card:" << std::endl;
    std::cout << m_dealerHand.displayCard(1).getCard() << std::endl;
    std::cout << std::endl;

    std::cout << "Your Cards:" << std::endl;
    for (int i = 0; i < m_playerHand.cardCount(); i++) {
        std::cout << m_playerHand.displayCard(i).getCard() << std::endl;
    }
    std::cout << std::endl;
}
void Game::playGame() {
    std::cout << "###########################" << std::endl;
    std::cout << "#  The Game of Blackjack  #" << std::endl;
    std::cout << "###########################" << std::endl;

    char playAgain = 'y';
    while (playAgain == 'y') {
        m_playerHand.clearHand();
        m_dealerHand.clearHand();
        m_deck.shuffleDeck();

        m_dealerHand += m_deck.dealCard();
        m_playerHand += m_deck.dealCard();
        m_dealerHand += m_deck.dealCard();
        m_playerHand += m_deck.dealCard();

        displayRound();
        char choice = 'h';
        while (choice == 'h' && m_playerHand.getPoints() < 21) {
            do {
                std::cout << "hit or stand? (h/s): ";
                std::cin >> choice;
                choice = std::tolower(choice);
                if (choice != 'h' && choice != 's') {
                    std::cout << "Not valid input. Please try again!" << std::endl;
                }
            } while (choice != 'h' && choice != 's');
            std::cout << std::endl;
            if (choice == 'h') {
                m_playerHand += m_deck.dealCard();
                std::cout << "Your Cards:" << std::endl;
                for (int i = 0; i < m_playerHand.cardCount(); i++) {
                    std::cout << m_playerHand.displayCard(i).getCard() << std::endl;
                }
                std::cout << std::endl;
            }
        }
        int playerPoints = m_playerHand.getPoints();
        if (playerPoints <= 21) {
            std::cout << "Dealer's Cards: " << std::endl;
            while (m_dealerHand.getPoints() <= 16 && m_dealerHand.getPoints() <= m_playerHand.getPoints()) {
                m_dealerHand += m_deck.dealCard();
            }
            for (int i = 0; i < m_dealerHand.cardCount(); i++) {
                std::cout << m_dealerHand.displayCard(i).getCard() << std::endl;
            }
            std::cout << std::endl;
        }
        else {
            std::cout << "Dealer's Cards: " << std::endl;
            for (int i = 0; i < m_dealerHand.cardCount(); i++) {
                std::cout << m_dealerHand.displayCard(i).getCard() << std::endl;
            }
            std::cout << std::endl;
        }
        int dealerPoints = m_dealerHand.getPoints();
        std::cout << "Your Points:     " << playerPoints << std::endl;
        std::cout << "Dealer's Points: " << dealerPoints << std::endl;

        if (playerPoints > 21) {
            std::cout << "Sorry. You busted. You lose." << std::endl;
        } else if (dealerPoints > 21 && playerPoints < 21) {
            std::cout << "Yay! The dealer busted. You win!" << std::endl;
        } else if (dealerPoints == 21 && playerPoints < 21 && m_dealerHand.cardCount() == 2) {
            std::cout << "Dealer has Blackjack. You lose." << std::endl;
        } else if (playerPoints == 21 && dealerPoints < 21 && m_playerHand.cardCount() == 2) {
            std::cout << "Blackjack! You win!" << std::endl;
        } else if (dealerPoints == 21 && playerPoints == 21 && m_dealerHand.cardCount() == 2 && m_playerHand.cardCount() == 2) {
            std::cout << "Dang, dealer has blackjack too. You push." << std::endl;
        } else if (dealerPoints < 21 && playerPoints > dealerPoints) {
            std::cout << "Hooray! You win!" << std::endl;
        } else if (playerPoints < dealerPoints && dealerPoints <= 21) {
            std::cout << "Sorry. You lose." << std::endl;
        } else if (dealerPoints == playerPoints && playerPoints < 21 && dealerPoints < 21) {
            std::cout << "It's a tie!" << std::endl;
        } else {
            std::cout << "I'm not sure what happened." << std::endl;
        }
        do {
            std::cout << std::endl;
            std::cout << "play another round? (y/n): ";
            std::cin >> playAgain;
            playAgain = std::tolower(playAgain);
            if (playAgain != 'y' && playAgain != 'n') {
                std::cout << "Not valid input. Please try again!" << std::endl;
            }
        } while (playAgain != 'y' && playAgain != 'n');


        std::cout << std::endl;
    }
    std::cout << "Thanks for playing!" << std::endl;
}