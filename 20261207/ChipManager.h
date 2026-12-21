#pragma once

enum ChipResult
{
	Win,
	BlackJack,
	Draw,
	lose
};

class ChipManager
{
private:
	int chips;
	int currentBet;

public:
	//コンストラクタ
	explicit ChipManager(int initialChips);
	//現在の所持チップを取得
	int GetChips() const;
	//現在の賭けたチップを取得
	int GetCurrentBet() const;
	//チップを賭けられるか確認
	bool CanBet(int amount) const;
	//チップを賭ける
	bool PlaceBet(int amount);
	//勝敗に応じてチップを清算する
	bool Settle(ChipResult result);
	//ゲームが終了しているか確認する
	bool IsGameOver() const;


};

