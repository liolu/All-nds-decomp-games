#include "m2c.h"

void BattleScene_SetLoopEnabled(void *self, s8 enabled) {
    M2C_FIELD(self, s8 *, 0x35) = enabled;
}
