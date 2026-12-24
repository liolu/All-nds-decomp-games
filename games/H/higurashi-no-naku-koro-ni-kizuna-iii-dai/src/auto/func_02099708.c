#include "m2c.h"

extern M2C_UNK data_02111958;

void func_02099708(s32 arg0) {
    M2C_FIELD(&data_02111958, u8 *, 0x278) =
        (u8) ((M2C_FIELD(&data_02111958, u8 *, 0x278) & ~2) | ((u32) (arg0 << 0x1F) >> 0x1E));
}
