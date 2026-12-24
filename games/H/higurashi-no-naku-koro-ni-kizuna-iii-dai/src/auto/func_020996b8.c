#include "m2c.h"

extern M2C_UNK data_02111958;

u32 func_020996b8(void) {
    return (u32) (M2C_FIELD(&data_02111958, u8 *, 0x278) << 0x1F) >> 0x1F;
}
