#include "m2c.h"

u8 func_02059b3c(s32 arg0, s32 arg1) {
    return (u8) ((s32) (M2C_FIELD((arg0 + (arg1 - 0x16)), u8 *, 0x16) & 0xF0) >> 4);
}
