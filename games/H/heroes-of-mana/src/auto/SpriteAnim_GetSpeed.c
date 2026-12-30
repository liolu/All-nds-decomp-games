#include "m2c.h"

void SpriteAnim_GetSpeed(s32 *outSpeed, void *self) {
    *outSpeed = M2C_FIELD(self, s32 *, 0x40);
}
