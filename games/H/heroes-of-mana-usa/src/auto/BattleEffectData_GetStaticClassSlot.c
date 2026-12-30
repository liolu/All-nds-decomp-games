#include "m2c.h"

extern M2C_UNK gBattleEffectDataClass;

s32 *BattleEffectData_GetStaticClassSlot(void) {
    return &gBattleEffectDataClass;
}
