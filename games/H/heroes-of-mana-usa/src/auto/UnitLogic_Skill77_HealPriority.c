#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 distanceForBattle(s32, s32);
s32 SetWazaBySpOrNormal(s32, s32);
s32 GetFriendOfHalfHP(s32);

s32 UnitLogic_Skill77_HealPriority(s32 unit) {
    s32 charNo;
    s32 charNo2;
    s32 allyNo;

    SetWazaBySpOrNormal(unit, 1);
    charNo = GetAooNoFromCharNo(0x2C);
    if ((charNo != -1) && (distanceForBattle(charNo, unit) == 1)) {
        return 1;
    }
    charNo2 = GetAooNoFromCharNo(0x16);
    if ((charNo2 != -1) && (distanceForBattle(charNo2, unit) == 1)) {
        return 1;
    }
    allyNo = GetFriendOfHalfHP(unit);
    if ((allyNo != -1) && (distanceForBattle(allyNo, unit) == 1)) {
        return 1;
    }
    return 0;
}
