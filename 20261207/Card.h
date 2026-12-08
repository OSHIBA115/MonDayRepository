#pragma once
#include<string>

class Card
{
private:
	std::string name;
	int point;//点数
	bool isAce;//エース（A）かどうか
public:
	Card(const std::string& name, int point, bool isAce);
	~Card();
	void Display()const;
	int GetPoint()const;
	bool GetIsAce()const;
};

