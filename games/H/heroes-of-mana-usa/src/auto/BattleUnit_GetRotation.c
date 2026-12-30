#include "m2c.h"

void BattleUnit_GetRotation(s32 *outRotation, void *self) {
    *outRotation = M2C_FIELD(self, s32 *, 0xA8);
}
