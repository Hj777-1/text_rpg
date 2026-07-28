#pragma once
#include <iostream>
#include <string>

using namespace std;

class monster;

class player {

protected:
	string name;
	int hp, mp, power, defence;

public:

	player(string name, int hp, int mp, int power, int defence)
	{
		this->name = name;
		this->hp = hp;
		this->mp = mp;
		this->power = power;
		this->defence = defence;
	}

	virtual ~player() {}
	virtual string getJobName() = 0;


	void setname(string n) { name = n; }

	void setStat1(int h, int m) {
		hp = h;
		mp = m;
	}

	void setStat2(int p, int d) {
		power = p;
		defence = d;
	}

	void sethp(int h) { hp = h; }
	void setmp(int m) { mp = m; }
	void setpower(int p) { power = p; }
	void setdefence(int d) { defence = d; }

	string getname() const { return name; }
	int gethp() const { return hp; }
	int getmp() const { return mp; }
	int getpower() const { return power; }
	int getdefence() const { return defence; }

	void printPlayerStatus() {
		cout << endl;
		cout << endl << " < ---------------------------- >" << endl;
		cout << endl;
		cout << "닉네임: " << name << "  |   직업: " << getJobName() << endl;
		cout << "HP: " << hp << "  |   MP: " << mp << "  |   공격력: " << power << "  |   방어력: " << defence << endl;

	}

	virtual void attack() = 0;
};