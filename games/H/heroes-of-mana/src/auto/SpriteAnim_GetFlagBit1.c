#include "m2c.h"

s32 SpriteAnim_GetFlagBit1(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x6C) & 2) {
        return 1;
    }
    return 0;
}
