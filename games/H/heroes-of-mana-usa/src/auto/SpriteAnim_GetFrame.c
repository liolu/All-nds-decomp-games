#include "m2c.h"

s32 SpriteAnim_GetFrame(void *arg0) {
    return (s32) M2C_FIELD(arg0, s32 *, 0x3C) >> 0x10;
}
