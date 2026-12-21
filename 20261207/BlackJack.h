#pragma once
#include "Player.h"
#include "Dealer.h"
#include "Deck.h"
#include <memory>

enum class GameResult
{
	PlayerWin,
	DealerWin,
	Draw,
	PlayerBlackJack,
	DealerBlackJack
};

class BlackJack
{
private:
	Deck deck;
	Player player;
	Dealer dealer;
};

