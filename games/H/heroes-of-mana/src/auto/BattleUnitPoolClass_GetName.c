#include "m2c.h"

extern M2C_UNK sBattleUnitPoolClassName;

s32 *BattleUnitPoolClass_GetName(void) {
    return &sBattleUnitPoolClassName;
}
