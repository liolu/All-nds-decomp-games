#include "m2c.h"

void SpriteAnim_SetDrawParam(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x74) = arg1;
}
