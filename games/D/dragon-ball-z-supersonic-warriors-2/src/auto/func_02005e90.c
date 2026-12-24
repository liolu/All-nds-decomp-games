#include "m2c.h"

extern s32 data_020d53fc;

u8 func_02005e90(s32 arg0) {
    return (u8) ((s32) *M2C_FIELD((data_020d53fc + (arg0 * 4)), u16 **, 0x1AC) >> 0xC);
}
