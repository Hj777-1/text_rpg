#pragma once
#include <iostream>
#include <string>
#include "player.h"
#include "monster.h"
#include "item.h"
#include "inven.h"

using namespace std;



void monsterAtt(monster* Att, player* Def) {
	int damage = Att->getpower() - Def->getdefence();
	if (damage <= 0) damage = 1; // 데미지가 0 이하일 때 1로 고정


	Att->attack(Def);

	int newhp = Def->gethp() - damage;
	Def->sethp(newhp);


	if (newhp <= 0) {

		cout << Def->getname() << "은(는) 안타까운 죽음을 맞이하였다..." << endl << endl;

		cin.get();

		system("cls");
	}
	else {
		cout << endl << Def->getname() << "은(는) 공격을 버텨내고 살아남았다!" << endl;
		cout << "받은 피해: " << damage << " | 남은 HP: " << Def->gethp() << endl << endl;
	}
}


void playerAtt(player* Att, monster* Def, vector<Item>& inventory) {
	int damage = Att->getpower() - Def->getdefence();
	if (damage <= 0) damage = 1; // 데미지가 0 이하일 때 1로 고정


	Att->attack();

	int newhp = Def->gethp() - damage;
	Def->sethp(newhp);


	if (newhp <= 0) {


		cout << endl;
		cout << endl << Def->getname() << "를 해치웠다!" << endl;
		cout << endl;
		cout << "+  ~ ~   ★ ★ ★    ~ ~  + " << endl;
		cout << "      전투 승리!" << endl;
		cout << "+  ~ ~   - - -    ~ ~  + " << endl;

		Item droppedItem = { Def->getdropItemName(), Def->getdropItemPrice(), 1 };
		
		addItem(inventory, droppedItem);
		cout << endl << "  -> " << Def->getname() << "의 " << Def->getdropItemName() << " 획득!" << endl;


		cin.get();

		system("cls");
	}
	else {
		cout << endl << Def->getname() << "에게 " << damage << "의 피해를 주었다!" << endl;
		cout << Def->getname() << "의 남은 HP: " << Def->gethp() << endl << endl;
	}
}
