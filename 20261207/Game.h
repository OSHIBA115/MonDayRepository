#pragma once
#include"Deck.h"
#include"Dealer.h"
#include"Player.h"
class Game
{
private:
	Deck deck;
	Dealer dealer;
	Player player;

	void InitializeGame();
	void PlayerTurn();
	void DelaerTurn();
	void Juge();
public:
	void StartGame();
};

