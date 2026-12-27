#include "m2c.h"

u8 func_0206d2f4(s32 arg0, s32 arg1) {
    return (u8) ((u32) (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x4D8) & 0xFF0) >> 4);
}
