#include "m2c.h"

extern M2C_UNK sBattleEffectDataClassName;

s32 *BattleEffectDataClass_GetName(void) {
    return &sBattleEffectDataClassName;
}
