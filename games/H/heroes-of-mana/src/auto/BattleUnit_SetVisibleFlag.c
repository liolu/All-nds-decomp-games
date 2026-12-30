#include "m2c.h"

void BattleUnit_SetVisibleFlag(void *self, s8 visible) {
    M2C_FIELD(self, s8 *, 0x14) = visible;
}
