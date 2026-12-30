#include "m2c.h"

void BattleUnit_MarkColorDirty(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0xB8) = (u16) (M2C_FIELD(arg0, u16 *, 0xB8) | 0x40);
}
