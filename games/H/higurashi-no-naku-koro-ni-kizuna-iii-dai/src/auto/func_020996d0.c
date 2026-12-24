#include "m2c.h"

extern M2C_UNK data_02111958;

void func_020996d0(s32 arg0) {
    M2C_FIELD(&data_02111958, u8 *, 0x278) = (u8) ((M2C_FIELD(&data_02111958, u8 *, 0x278) & ~1) | (arg0 & 1));
}
