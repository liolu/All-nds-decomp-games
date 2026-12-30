#include "m2c.h"

s32 SpritePaletteSet_GetCount(void *set) {
    return M2C_FIELD(set, s32 *, 0x14);
}
