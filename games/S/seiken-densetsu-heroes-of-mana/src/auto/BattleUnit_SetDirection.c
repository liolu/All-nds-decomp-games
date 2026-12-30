#include "m2c.h"

M2C_UNK BattleUnit_UpdateDirectionVectors();                      /* extern */

void BattleUnit_SetDirection(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x60) = arg1;
    M2C_FIELD(arg0, u16 *, 0xB8) = (u16) (M2C_FIELD(arg0, u16 *, 0xB8) | 4);
    BattleUnit_UpdateDirectionVectors();
}
