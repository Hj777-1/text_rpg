#include <iostream>
#include <stdio.h>
#include <string>
#include <windows.h>
#include "player.h"
#include "knight.h"
#include "magician.h"
#include "archer.h"
#include "thief.h"
#include "monster.h"
#include <vector>
#include "Item.h"
#include "att.h"
#include "inven.h"
#include "PotionRecipe.h" 

using namespace std;



void printStatus(string name, int stat[], int size) {
	cout << endl;
	cout << "====================================" << endl;
	cout << "     " << name << "의 현재 능력치" << endl;
	cout << "====================================" << endl;
	cout << endl;
	cout << "HP: " << stat[0];
	cout << "    MP: " << stat[1] << endl;
	cout << "공격력: " << stat[2];
	cout << "    방어력: " << stat[3] << endl;
}


void rungame(vector<Item>& inventory, player* myPlayer) {

	
	monster* mymonster = new slime();


	cout << endl << "저기 멀리서 무언가 뛰어오는 소리가 들립니다..." << endl;

	cin.get();

	system("cls");

	mymonster->printmonsterStatus();


	while (myPlayer->gethp() > 0 && mymonster->gethp() > 0) {
		
		cin.get();

		cout << "-------------------------------------" << endl;
		cout << myPlayer->getname() << "의 공격 차례입니다." << endl;
		cout << "-------------------------------------" << endl;
		
		cin.get();
		
		playerAtt(myPlayer, mymonster, inventory);
		if (mymonster->gethp() <= 0) {
			break;
		}

		cin.get();

		cout << "-------------------------------------" << endl;
		cout << mymonster->getname() << "의 공격 차례입니다." << endl;
		cout << "-------------------------------------" << endl;

		cin.get();

		monsterAtt(mymonster, myPlayer);
		if (myPlayer->gethp() <= 0) { break; }

		cin.get();
	}



	delete mymonster;
	mymonster = nullptr;


	return;


}

int main(void) {

	vector<Item> inventory;
	vector<PotionRecipe> recipes;
	bool isRunning = true;

	string name;
	const int SIZE = 4;
	int stat[SIZE] = { 0 };

	system("cls");

	cout << "====================================" << endl;
	cout << "     [ 던전 탈출 텍스트 RPG ]" << endl;
	cout << "====================================" << endl;
	cout << endl;
	cout << "용사의 이름을 입력해주세요: ";
	cin >> name;
	cout << endl;



	while (true) {
		cout << endl << "HP와 MP를 입력해주세요 : ";
		cin >> stat[0] >> stat[1];


		if (stat[0] < 50 || stat[1] < 50) {
			cout << "HP나 MP의 값이 너무 작습니다. 다시 입력해주세요." << endl;
		}
		else if (stat[0] > 100 || stat[1] > 100) {
			cout << "HP나 MP의 값이 너무 큽니다. 다시 입력해주세요." << endl;
		}
		else {
			break;
		}
	}



	while (true) {
		cout << endl << "공격력과 방어력을 입력해주세요 : ";
		cin >> stat[2] >> stat[3];


		if (stat[2] < 50 || stat[3] < 50) {
			cout << "공격력이나 방어력의 값이 너무 작습니다. 다시 입력해주세요." << endl;
		}
		else if (stat[2] > 100 || stat[3] > 100) {
			cout << "공격력이나 방어력의 값이 너무 큽니다. 다시 입력해주세요." << endl;
		}
		else {
			break;
		}
	}

	printStatus(name, stat, 4);


	cin.ignore();
	cin.get();

	system("cls");


	int hp_potion = 5;
	int mp_potion = 5;
	bool isGameStart = false;


	cout << endl << "HP 포션 5개, MP 포션 5개가 기본 지급되었습니다." << endl;
	cout << endl;
	cout << "=================================================" << endl;
	cout << endl;
	cout << "                < 캐릭터 강화 > " << endl;
	cout << endl;
	cout << "=================================================" << endl << endl;
	cout << " 1. HP UP!    2. MP UP!    3. 공격력 2배! " << endl;
	cout << " 4. 방어력 2배!   5. 현재 능력치    0. 게임 시작 " << endl << endl;
	cout << "==================================================" << endl;


	while (!isGameStart) {

		cout << endl << "번호를 선택해주세요: ";

		int choice;
		cin >> choice;


		switch (choice) {

		case 1:
			if (hp_potion > 0) {
				hp_potion--;
				stat[0] += 20;

				cout << endl << "* HP가 20 증가했습니다" << endl;
				cout << "현재 HP : " << stat[0] << "  (HP 포션 차감 : 남은 포션 " << hp_potion << "개)" << endl;
			}
			else {
				cout << endl << "포션이 부족합니다!" << endl;
			}
			break;

		case 2:
			if (mp_potion > 0) {
				mp_potion--;
				stat[1] += 20;
				cout << endl << "* MP가 20 증가했습니다" << endl;
				cout << "현재 MP : " << stat[1] << "  (MP 포션 차감 : 남은 포션 " << mp_potion << "개)" << endl;
			}
			else {
				cout << endl << "포션이 부족합니다!" << endl;
			}
			break;

		case 3:
			if (stat[2] < 101) {
				stat[2] *= 2;

				cout << endl << "* 공격력 2배!" << endl;
				cout << "현재 공격력: " << stat[2] << endl;
			}
			else {
				cout << endl << "더 이상 공격력을 올릴 수 없습니다." << endl;
			}
			break;

		case 4:
			if (stat[3] < 101) {
				stat[3] *= 2;

				cout << endl << "* 방어력 2배!" << endl;
				cout << "현재 방어력: " << stat[3] << endl;
			}
			else {
				cout << endl << "더 이상 방어력을 올릴 수 없습니다." << endl;
			}
			break;

		case 5:
			cout << endl << "* 현재 능력치" << endl;
			printStatus(name, stat, 4);
			cout << endl;
			break;

		case 0:
			system("cls");
			cout << endl << "*     ***   ***  *   * *****     **** *****  ***  ****  *****    *  " << endl;
			cout << "*    *     *   * ** ** *        *       *   *   * *   *   *      * " << endl;
			cout << "*    *  ** ***** * * * ****      ***     *   ***** ****    *      * " << endl;
			cout << "     *   * *   * *   * *            *   *   *   * *  *    *        " << endl;
			cout << "*     ***  *   * *   * *****    ****    *   *   * *   *   *      *  " << endl;
			cin.ignore();
			cin.get();
			isGameStart = true;
			break;

		default:
			cout << endl << "존재하지 않는 선택지입니다" << endl;
			break;
		}
	}

	cin.get();

	system("cls");


	player* myPlayer = nullptr;

	int j_choice;


	cout << "==========================================" << endl;
	cout << endl << "           <전직 시스템>" << endl;
	cout << endl;
	cout << "     " << name << "님, 직업을 선택해주세요!" << endl;
	cout << endl;
	cout << "==========================================" << endl;
	cout << " 1. 기사   2. 마법사   3. 도적   4. 궁수" << endl;
	cout << "==========================================" << endl;


	while (myPlayer == nullptr) {
		cout << "선택: ";
		cin >> j_choice;

		system("cls");

		switch (j_choice) {
		case 1:
			myPlayer = new knight(name, stat[0], stat[1], stat[2], stat[3]);
			myPlayer->setpower(myPlayer->getpower() + 30);
			cout << endl << "* 기사로 전직하였습니다!" << endl;
			cout << endl << "  공격력 +30" << endl;
			break;

		case 2:
			myPlayer = new magician(name, stat[0], stat[1], stat[2], stat[3]);
			myPlayer->setmp(myPlayer->getmp() + 30);
			cout << endl << "* 마법사로 전직하였습니다!" << endl;
			cout << endl << "  mp +30" << endl;
			break;

		case 3:
			myPlayer = new thief(name, stat[0], stat[1], stat[2], stat[3]);
			myPlayer->sethp(myPlayer->gethp() + 30);
			cout << endl << "* 도적으로 전직하였습니다!" << endl;
			cout << endl << "  hp +30" << endl;
			break;

		case 4:
			myPlayer = new archer(name, stat[0], stat[1], stat[2], stat[3]);
			myPlayer->setdefence(myPlayer->getdefence() + 30);
			cout << endl << "* 궁수로 전직하였습니다!" << endl;
			cout << endl << "  방어력 +30" << endl;
			break;

		default:
			cout << endl << "* 직업을 다시 선택해주세요" << endl;
			break;
		}
	}


	myPlayer->printPlayerStatus();
	cin.ignore();
	cin.get();



	while (isRunning) {



		system("cls");

		cout << endl;
		cout << "====================" << endl;
		cout << "     MAIN MENU " << endl;
		cout << "====================" << endl;
		cout << endl;
		cout << "1. 던전 입장" << endl;
		cout << "2. 인벤토리 확인" << endl;
		cout << "3. 포션 제작소" << endl;
		cout << "4. 게임 종료" << endl;
		cout << endl;
		cout << "선택: ";

		int menuChoice;
		cin >> menuChoice;

		switch (menuChoice) {
		case 1:
			rungame(inventory, myPlayer);
			break;
		case 2:
			showInven(inventory);
			break;
		case 3:
			showrecipes();
			break;
		case 4: 
			cout << "게임을 종료합니다." << endl;
			delete myPlayer;
			isRunning = false;
			break;
		default:
			cout << "존재하지 않는 선택지입니다." << endl;
			break;
		}
	}
	return 0;
}