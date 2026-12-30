#include "m2c.h"

s32 BattleUnitPool_GetStaticClassSlot();

void BattleUnitPool_TouchStatic(void) {
    BattleUnitPool_GetStaticClassSlot();
}
