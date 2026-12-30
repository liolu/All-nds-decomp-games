#include "m2c.h"

M2C_UNK BattleEffectData_GetStaticClassSlot();                      /* extern */

void BattleEffectData_TouchStatic(void) {
    BattleEffectData_GetStaticClassSlot();
}
