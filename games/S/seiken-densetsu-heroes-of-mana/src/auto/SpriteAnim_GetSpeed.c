#include "m2c.h"

void SpriteAnim_GetSpeed(s32 *arg0, void *arg1) {
    *arg0 = M2C_FIELD(arg1, s32 *, 0x40);
}
