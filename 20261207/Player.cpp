#include "Player.h"
#include"Card.h"
#include"Config.h"

#include<iostream>
#include<utility>

void Player::AddCard(std::unique_ptr<Card> card)
{
	if (card == nullptr)
	{
		return;
	}

	hands.push_back(std::move(card));
}

void Player::DisplayCards()const
{
	std::cout << "プレイヤーの手札" << std::endl;

	for (const auto& Card : hands)
	{
		Card->Display();
	}

	std::cout << "合計点数: " << GetTotalPoint() << std::endl;
}

int Player::GetTotalPoint()const
{
	int total = 0;
	int aceCount = 0;
	for (const auto& Card : hands)
	{
		total += Card->GetPoint();
		if (Card->GetIsAce())
		{
			aceCount++;
		}
	}

	while (aceCount > 0 && total + (Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE) 
		<= Config::BLACKJACKPOINT)
	{
		total += Config::ACE_POINT_ELEVEN - Config::ACE_POINT_ONE;
		aceCount--;
	}
	return total;
}
