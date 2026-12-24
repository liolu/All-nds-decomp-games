#include "m2c.h"

extern M2C_UNK data_02111958;

u32 func_02099728(void) {
    return (u32) (M2C_FIELD(&data_02111958, u8 *, 0x278) << 0x1D) >> 0x1F;
}
