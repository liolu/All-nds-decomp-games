#include "game_state.h"
#include "m2c.h"

s32 GetUnitBaseNoByAoo(Unit *);
s32 distanceForBattle(s32, Unit *);
void changeOcc(s32, Unit *, s32, s32);
s32 GetUnitType(Unit *);
s32 GetUnitTypeByNo(s32);
s32 GetRnd(void);

s32 UnitLogic_OnNear_EngageFavoredType(Unit *unit, s32 target) {
    if (GetUnitBaseNoByAoo(unit) == 0x56 || GetUnitBaseNoByAoo(unit) == 0x72) {
        return 0;
    }
    if (distanceForBattle(target, unit) == 1) {
        changeOcc(3, unit, target, 0);
        return 1;
    }
    switch (GetUnitType(unit)) {
        case 1:
            if (GetUnitTypeByNo(target) != 4) {
                return 0;
            }
            break;
        case 2:
            if (GetUnitTypeByNo(target) != 1) {
                return 0;
            }
            break;
        case 3:
            if (GetUnitTypeByNo(target) != 2) {
                return 0;
            }
            break;
        case 4:
            if (GetUnitTypeByNo(target) != 3) {
                return 0;
            }
            break;
        default:
            if (GetRnd() % 100 >= unit->param->reactionChance) {
                return 0;
            }
            break;
    }
    changeOcc(2, unit, target, 0);
    return 1;
}
