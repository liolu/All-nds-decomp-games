/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

M2C_UNK func_02098778(u32);                         /* extern */

void *func_02069f8c(void *arg0) {
    void *var_r5;

    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s16 *, 0x3C) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    var_r5                       = arg0 + 0x9C;
    do {
        func_02098778((u32) var_r5);
        var_r5 += 0x10;
    } while ((u32) var_r5 < (u32) (arg0 + 0xDC));
    M2C_FIELD(arg0, s32 *, 0xF0)  = 0x01555400;
    M2C_FIELD(arg0, s32 *, 0xF8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xFC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x100) = 0x01FFFE00;
    M2C_FIELD(arg0, s32 *, 0x104) = 0x01FFFE00;
    M2C_FIELD(arg0, s32 *, 0x108) = 0x01555400;
    return arg0;
}
