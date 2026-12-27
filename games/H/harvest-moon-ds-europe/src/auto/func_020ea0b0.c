#include "m2c.h"

extern s32 data_021c0e20;

s32 func_020ea0b0(void *arg0) {
    return data_021c0e20 + 0xFDC + (M2C_FIELD(arg0, s32 *, 4) * 8);
}
