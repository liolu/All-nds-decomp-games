/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021721b8;
extern M2C_UNK data_02172238;

void func_ov131_02235270(void *arg0) {
    s32 var_r1;

    M2C_FIELD(arg0, s32 *, 0x104) = (s32) (M2C_FIELD(arg0, s32 *, 0x104) + M2C_FIELD(arg0, s32 *, 0x108));
    if ((s32) M2C_FIELD(arg0, s32 *, 0x104) <= -0x10) {
        M2C_FIELD(arg0, s32 *, 0x104) = -0x10;
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x104) > 0) {
        M2C_FIELD(arg0, s32 *, 0x104) = 0;
        M2C_FIELD(arg0, s32 *, 0x108) = 0;
        M2C_FIELD(arg0, s8 *, 0x10C)  = 1;
    }
    if (0xC00 & M2C_FIELD(&data_021721b8, s32 *, 0x58)) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x104);
    } else {
        var_r1 = 0;
    }
    if (var_r1 > 0) {
        var_r1 |= 0x4000;
    } else if (var_r1 < 0) {
        var_r1 = (0 - var_r1) | 0x8000;
    }
    M2C_FIELD(&data_02172238, s16 *, 0x2E) = (s16) var_r1;
}
