#pragma once
#include <iostream>
#include <string>
#include "player.h"

using namespace std;

class player;

class monster {

protected:

	string name, dropItemName;
	int hp, power, defence, dropItemPrice;

public:

	monster(string name, string dropItemName, int hp, int power, int defence, int dropItemPrice)
	{
		this->name = name;
		this->hp = hp;
		this->power = power;
		this->defence = defence;
		this->dropItemName = dropItemName;
		this->dropItemPrice = dropItemPrice;
	}

	virtual ~monster() {}

	void setname(string n) { name = n; }
	void setdropItemName(string mn) { dropItemName = mn; }

	void sethp(int h) { hp = h; }
	void setpower(int p) { power = p; }
	void setdefence(int d) { defence = d; }
	void setdropItemPrice(int di) { dropItemPrice = di; }

	string getname() const { return name; }
	string getdropItemName() { return dropItemName; }
	int gethp() const { return hp; }
	int getpower() const { return power; }
	int getdefence() const { return defence; }
	int getdropItemPrice() const { return dropItemPrice; }

	virtual void attack(player* Player) = 0;

	void printmonsterStatus() {
		cout << endl;
		cout << "--------------------------------------------" << endl;
		cout << "       " << name << "이(가) 나타났다!" << endl;
		cout << "--------------------------------------------" << endl;

		cout << "     " << "     ----- " << endl;
		cout << "     " << "  .'         '." << endl;
		cout << "     " << " |   ●   ●     |  " << endl;
		cout << "     " << "|       _       |" << endl;
		cout << "     " << " '.           .'" << endl;
		cout << "     " << "   '---------'" << endl;

		cout << endl;
		cout << "  HP: " << hp << "  |   공격력: " << power << "  |   방어력: " << defence << endl << endl;
	}
};


class slime : public monster {

public:

	slime() : monster("슬라임", "젤리", 150, 70, 50, 30) {}

	void attack(player* Player) override;

};
