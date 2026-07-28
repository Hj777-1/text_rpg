#pragma once
#include <iostream>
#include <string>
#include "player.h"

using namespace std;

class archer : public player {

public:

	archer(string n, int h, int m, int p, int d) : player(n, h, m, p, d) {}

	string getJobName() override;
	void attack() override;
};
