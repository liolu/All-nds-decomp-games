/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_ov002_020f1c38;
extern M2C_UNK data_ov002_020f1c3a;

void func_ov002_020df444(void *arg0, u32 arg1, u32 arg2, s32 arg3) {
    s32 var_r3;
    u16 temp_r1;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 var_r2;
    s32 temp_r2_2;

    var_r2 = arg2;
    var_r3 = arg3;
    if (arg1 >= 4U) {
        return;
    }
    if ((u32) ((u16 *) &data_ov002_020f1c3a)[arg1 * 2] < var_r2) {
        var_r2 = 0;
    }
    temp_r1 = var_r2 + ((u16 *) &data_ov002_020f1c38)[arg1 * 2];
    if (M2C_FIELD(arg0, u16 *, 0x30) == temp_r1) {
        return;
    }
    if (var_r3 <= 0) {
        var_r3 = 0xF;
    }
    temp_r1_2                                                         = M2C_FIELD(arg0, u8 *, 0xA) + 1;
    temp_r2                                                           = temp_r1_2 >> 0x1F;
    M2C_FIELD(arg0, u8 *, 0xA)                                        = (temp_r1_2 % 8);
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xA) * 4)), u16 *, 0xE)  = temp_r1;
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0xA) * 4)), s16 *, 0x10) = (s16) var_r3;
}
