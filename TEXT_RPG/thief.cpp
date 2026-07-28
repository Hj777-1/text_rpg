#include "thief.h"


string thief::getJobName() {
    return "도적";
}

void thief::attack() {
    cout << name << "이(가) 단검을 휘두릅니다." << endl;
}