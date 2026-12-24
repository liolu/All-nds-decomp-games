#include "m2c.h"

extern M2C_UNK data_022bafa8;

u32 func_02095e40(void) {
    return (u32) (M2C_FIELD(&data_022bafa8, s32 *, 0x40) << 0x1E) >> 0x1F;
}
