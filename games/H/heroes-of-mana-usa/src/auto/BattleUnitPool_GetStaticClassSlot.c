#include "m2c.h"

extern M2C_UNK gBattleUnitPoolClass;

s32 *BattleUnitPool_GetStaticClassSlot(void) {
    return &gBattleUnitPoolClass;
}
