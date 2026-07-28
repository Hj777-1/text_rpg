#pragma once
#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct PotionRecipe {
	string name;
	string ingredients;
	int hp;
};

vector<PotionRecipe> recipes = {

	{"HP포션", "허브 x1, 맑은 물 x1", 30},
	{"MP포션", "허브 x1, 빛나는 돌 x1", 30},
	{"스태미나 포션", "허브 x1, 베리 x2", 50}

};

void showrecipes() {


	while (true) {


        system("cls");

        cout << "= == 포션 제작소 == =" << endl;
        cout << " 1. 전체 레시피 보기" << endl;
        cout << " 2. 포션 이름으로 검색" << endl;
        cout << " 3. 재료로 검색" << endl;
        cout << " 0. 돌아가기" << endl;
        cout << endl;
        cout << "선택:" << endl;
        int choice;
		cin >> choice;

        switch (choice) {
        case 0: {
            return; }

        case 1: {
            cin.ignore();
            system("cls");

            cout << endl << "===== [ 전체 레시피 목록 ] =====" << endl << endl;
            for (int i = 0; i < recipes.size(); i++) {
                cout << i + 1 << ". " << recipes[i].name << " (회복량: " << recipes[i].hp << ")" << endl;
            }

            cout << endl << endl;
            cout << " ㄴ ENTER: 포션 제작소로 돌아가기";

            cin.get();
            break;
        }

        case 2: {

            while(true){
                cin.ignore();
                cin.clear();
                system("cls");

                cout << " 0. 포션 제작소로 돌아가기";
                cout << endl << endl << endl;
                cout << "포션 이름으로 검색: ";
    
                string keyword;
                getline(cin, keyword);

                if (keyword == "0") {
                    break;
                }

                cout << endl << "===== [검색 결과] ===== " << endl << endl;
                bool isFound = false;

                for (int i = 0; i < recipes.size(); i++) {
                    string target = recipes[i].name;

                    if (target.find(keyword) != string::npos) {
                        cout << "- " << recipes[i].name << " (회복량: " << recipes[i].hp << ")" << endl;
                        isFound = true;
                    }
                }


                if (!isFound) {
                    cout << "* 검색 결과가 없습니다!" << endl;
                }

             
                cin.get();
               
            } 
           break;
        }

    

        case 3: { 
            while (true) {
                cin.ignore();
                cin.clear();
                system("cls");

                cout << " 0. 포션 제작소로 돌아가기";
                cout << endl << endl << endl;
                cout << "재료 이름으로 검색: ";

                string keyword;
                getline(cin, keyword);

                if (keyword == "0") {
                    break;
                }


                cout << endl << "==== = [검색 결과] ==== = " << endl;
                bool isFound = false;

                for (int i = 0; i < recipes.size(); i++) {
                    string target = recipes[i].ingredients;

                    if (target.find(keyword) != string::npos) {
                        cout << "- " << recipes[i].name << " (회복량: " << recipes[i].hp << ")" << endl;
                        cout << "  재료: " << recipes[i].ingredients << endl;
                        isFound = true;
                    }
                }



                if (!isFound) {
                    cout << "* 검색 결과가 없습니다!" << endl;
                }
            

            cin.get();
            }
            break;
        }

        default: {

            cout << "* 다시 입력해주세요." << endl;

            cout << endl << endl;
            break; }
        }
    }


	}


