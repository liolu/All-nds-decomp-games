#include "m2c.h"

extern s32 gBattleUnitPoolHolder;

s32 BattleUnitPool_GetInstance(void) {
    return gBattleUnitPoolHolder;
}
