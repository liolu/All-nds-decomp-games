#include "m2c.h"

s32 SpriteAnim_IsLooping(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x6C) & 1) {
        return 1;
    }
    return 0;
}
