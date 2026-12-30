#include "game_state.h"
#include "m2c.h"

s32 GetAooNoFromCharNo(s32);
s32 changeOcc(s32, Unit *, s32, s32);
s32 distanceForBattle(s32, Unit *);

s32 UnitLogic_OnNear28_Char14WhenHurt(Unit *aoo, s32 enemyNo) {
    s32 charNo;
    s32 targetNo;
    UnitStatus *status;

    status   = aoo->status;
    targetNo = enemyNo;
    if (status->hp * 100 / status->maxHp < 0x50) {
        charNo   = GetAooNoFromCharNo(0xE);
        targetNo = charNo;
        if (targetNo == -1) {
            return 0;
        }
        if (distanceForBattle(charNo, aoo) == 0) {
            return 0;
        }
    }
    if (distanceForBattle(targetNo, aoo) != 1) {
        return 0;
    }
    changeOcc(3, aoo, targetNo, 0);
    return 1;
}
