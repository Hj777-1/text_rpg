#include "thief.h"


string thief::getJobName() {
    return "도적";
}

void thief::attack() {
    cout << name << "도적 공격 문구" << endl;
}