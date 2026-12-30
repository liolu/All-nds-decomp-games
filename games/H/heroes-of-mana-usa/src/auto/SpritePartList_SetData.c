#include "m2c.h"

s32 SpritePartList_SetData(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    return 1;
}
