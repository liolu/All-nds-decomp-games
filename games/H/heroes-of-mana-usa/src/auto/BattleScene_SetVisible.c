#include "m2c.h"

void BattleScene_SetVisible(void *self, s8 visible) {
    M2C_FIELD(self, s8 *, 0x34) = visible;
}
