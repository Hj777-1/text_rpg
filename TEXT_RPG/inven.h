#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Item.h"

using namespace std;

const int max_Inven = 10;

void showInven(const vector<Item>& inventory) {
    
    cin.get();

    system("cls");

    cout << endl;
    cout << endl;
    cout << "* ~~~~~~~ 인벤토리 ~~~~~~~ *" << endl;
    cout << endl;

    if (inventory.empty()) {
        cout << "아이템이 존재하지 않습니다." << endl;
    }
    else {
        int index = 1;
        for (const Item& item : inventory) {
            cout << index << ". ";
            item.PrintInfo();
            index++;
        }
    }
    cout << endl;
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl;


    cin.get();

    system("cls");
}

bool addItem(vector<Item>& inventory, const Item& droppedItem) {
    if (inventory.size() >= max_Inven) {
        cout << endl << "* 인벤토리가 가득 차서 아이템을 더 넣을 수 없습니다! (최대 " << max_Inven << "개)" << endl;
        return false;
    }

    inventory.push_back(droppedItem);

    cout << endl << "* 아이템을 획득하였습니다! (" << inventory.size() << " / " << max_Inven << ")" << endl;
    return true;
}
