#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "player.h"

using namespace std;

struct Item {
	string name;
	int price;
	int count;

	void PrintInfo() const {
		cout << name << " ( " << price << " G ) " << count << "°³" << endl;
	}
};

