/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 GetTaisouFlag(void *, s32);
s32 CheckAttackTarget(void *, s32, s32);

s32 isItOkTargetOne(Unit *attacker, void *target, s32 atkNo) {
    s32 isOk;
    s32 ignoreFlag;
    s32 *job;
    s32 taisouFlag;

    ignoreFlag = 0;
    if (GET_BITS(M2C_FIELD((u8 *) gGameData->attackParams + atkNo * 0x14, s32 *, 8), 19, 3) != 1) {
        isOk = 1;
    } else {
        taisouFlag = GetTaisouFlag(attacker, atkNo);
        job        = (void *) attacker->param;
        if ((job != NULL) && (GET_BITS(*job, 10, 4) == 7)) {
            ignoreFlag = 1;
        }
        if (CheckAttackTarget(target, taisouFlag, ignoreFlag) == 1) {
            isOk = 1;
        } else {
            isOk = 0;
        }
    }
    return isOk;
}
