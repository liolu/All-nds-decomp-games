#include "m2c.h"

extern M2C_UNK data_02111958;

u8 func_020997d0(void) {
    return (u8) ((u32) (M2C_FIELD(&data_02111958, s32 *, 0x280) << 0x1F) >> 0x1F);
}
