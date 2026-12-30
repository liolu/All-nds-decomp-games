#include "m2c.h"

s32 distanceForBattle(s32, s32);
s32 SetWazaBySpOrNormal(s32, s32);
s32 GetFriendOfHalfHP(s32);

s32 UnitLogic_Skill55_HealAllyInRange(s32 unit) {
    s32 allyNo;

    SetWazaBySpOrNormal(unit, 1);
    allyNo = GetFriendOfHalfHP(unit);
    if ((allyNo != -1) && (distanceForBattle(allyNo, unit) == 1)) {
        return 1;
    }
    return 0;
}
