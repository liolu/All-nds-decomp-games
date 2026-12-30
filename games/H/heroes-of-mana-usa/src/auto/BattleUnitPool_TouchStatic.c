#include "m2c.h"

M2C_UNK BattleUnitPool_GetStaticClassSlot();                      /* extern */

void BattleUnitPool_TouchStatic(void) {
    BattleUnitPool_GetStaticClassSlot();
}
