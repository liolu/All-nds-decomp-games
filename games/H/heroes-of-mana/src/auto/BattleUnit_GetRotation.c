#include "m2c.h"

void BattleUnit_GetRotation(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0xA8);
}
