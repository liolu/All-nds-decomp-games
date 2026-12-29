/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
extern M2C_UNK data_0213b2b4;

u16 func_02093504(s32 arg0, s32 arg1, s32 arg2) {
    u32 var_r0;
    u32 var_r4;
    u32 var_r6;
    s32 var_r5;
    u32 var_r4_2;

    var_r4_2 = (u32) ((M2C_FIELD(&data_0213b2b4, s32 *, 4) + arg2) & 0x3F);
    if (var_r4_2 < 0x18U) {
        var_r5 = (s32) (0x17 - var_r4_2);
    } else if (var_r4_2 < 0x30U) {
        var_r5   = (s32) (var_r4_2 - 0x18);
        var_r4_2 = (u32) (0x2F - var_r4_2);
    } else {
        var_r5   = (s32) (0x17);
        var_r4_2 = (u32) (0);
    }
    var_r6 = (u32) ((u32) (((arg0 & 0x1F) * var_r5) + ((arg1 & 0x1F) * var_r4_2)) / 23U);
    var_r4 = (u32) ((u32) ((((arg0 >> 5) & 0x1F) * var_r5) + (((arg1 >> 5) & 0x1F) * var_r4_2)) / 23U);
    var_r0 = (u32) ((u32) ((((arg0 >> 0xA) & 0x1F) * var_r5) + (((arg1 >> 0xA) & 0x1F) * var_r4_2)) / 23U);
    if (var_r6 > 0x1FU) {
        var_r6 = (u32) (0x1F);
    }
    if (var_r4 > 0x1FU) {
        var_r4 = (u32) (0x1F);
    }
    if (var_r0 > 0x1FU) {
        var_r0 = (u32) (0x1F);
    }
    return (u16) ((u16) (var_r6 | (var_r4 << 5) | (var_r0 << 0xA)));
}
}
