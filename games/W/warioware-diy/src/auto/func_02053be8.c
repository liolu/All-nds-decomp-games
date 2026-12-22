#include "m2c.h"

s32 func_02053be8(u32 arg0, void *arg1) {
    if (arg0 <= 0x7FU) {
        M2C_FIELD(arg1, s8 *, 0) = (s8) arg0;
        return 1;
    }
    if (arg0 <= 0x7FFU) {
        M2C_FIELD(arg1, s8 *, 0) = (s8) (((s32) arg0 >> 6) | 0xC0);
        M2C_FIELD(arg1, s8 *, 1) = (s8) ((arg0 & 0x3F) | 0x80);
        return 2;
    }
    M2C_FIELD(arg1, s8 *, 0) = (s8) (((s32) arg0 >> 0xC) | 0xE0);
    M2C_FIELD(arg1, s8 *, 1) = (s8) ((((s32) arg0 >> 6) & 0x3F) | 0x80);
    M2C_FIELD(arg1, s8 *, 2) = (s8) ((arg0 & 0x3F) | 0x80);
    return 3;
}
