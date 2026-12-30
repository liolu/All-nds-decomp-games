#include "m2c.h"

void BattleUnit_SetSide(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 8)     = arg1;
    M2C_FIELD(arg0, u16 *, 0xB8) = (u16) (M2C_FIELD(arg0, u16 *, 0xB8) | 1);
}
