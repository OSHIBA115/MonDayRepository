#include "ChipManager.h"
#include "Config.h"

ChipManager::ChipManager(int initialChips) :chips(initialChips), currentBet(0)
{
	if (chips < 0)
	{
		chips = 0;
	}
}

int ChipManager::GetChips() const
{
	return chips;
}

int  ChipManager::GetCurrentBet() const
{
	return currentBet;
}

bool ChipManager::CanBet(int amount) const
{
	if (currentBet > 0)
	{
		return false;
	}

	if (amount <= 0 || amount > chips)
	{
		return false;
	}
	return true;
}

bool ChipManager::PlaceBet(int amount)
{
	if (!CanBet(amount))
	{
		return false;
	}

	chips -= amount;

	currentBet = amount;
	return true;
}

bool ChipManager::Settle(ChipResult result)
{
	if (currentBet <= 0)
	{
		return false;
	}

	int returnChips = 0;


	switch (result)
	{
	case ChipResult::Win:
		returnChips = currentBet * 2;
		break;
	case ChipResult::BlackJack:
		returnChips = (currentBet * 5 + 1) / 2;
		break;
	case ChipResult::Draw:
		returnChips = currentBet;
		break;
	case ChipResult::lose:
		returnChips = 0;
		break;
	}

	chips += returnChips;
	currentBet = 0;

	return true;
}

bool ChipManager::IsGameOver() const
{
	return chips <= 0 && currentBet == 0;
}


