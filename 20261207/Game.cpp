#include "Game.h"
#include"Config.h"
#include "Card.h"
#include "Deck.h"

#include<iostream>
#include<limits>

void Game::InitializeGame()
{
	std::cout << "GAME START" << std::endl;
	for (int i = 0; i < Config::INITTAL_HARD_COUNT; i++)
	{
		player.AddCard(deck.DrawCard());
		dealer.AddCard(deck.DrawCard());
	}

	player.DisplayCards();
	dealer.DisplayCards();
}

void Game::PlayerTurn()
{
	std::cout << "PLAYER TURN\n";

	while (true)
	{
		int total = player.GetTotalPoint();

		if (total > Config::BLACKJACKPOINT)
		{
			std::cout << "Burst" << std::endl;
			return;
		}

		std::cout << "カードを引きますか？（1:引く,2:引かない）:";
		std::cout << "入力";
		int choice;
		std::cin >> choice;

		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			std::cout << "無効な入力です。" << std::endl;
			continue;
		}

		if (choice == Config::CHOICE_HIT)
		{
			auto card == deck.DrawCard();

			if (card == nullptr)
			{
				std::cout << "山札が空です。" << std::endl;
				return;
			}
			player.AddCard(std::move(card));
			player.DisplayCards();
		}
	}
}
void Game::DelaerTurn()
{

}

void Game::Juge()
{

}

void Game::StartGame()
{

}