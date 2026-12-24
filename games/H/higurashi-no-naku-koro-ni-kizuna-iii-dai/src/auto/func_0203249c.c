#include "m2c.h"

s32 func_0209935c();
extern M2C_UNK data_021089b0;

s32 func_0203249c(s32 arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    u16 temp_r0;

    var_r1 = arg1;
    if ((arg0 != 6) && (arg0 != 8)) {

    } else {
        var_r1_2 = (s32) (var_r1 + ((u32) var_r1 >> 0x1F)) >> 1;
        if (var_r1_2 < 1) {
            var_r1_2 = 1;
        }
        var_r1 = (s32) (s16) var_r1_2;
    }
    M2C_FIELD(&data_021089b0, s8 *, 0x10)  = (s8) arg0;
    temp_r0                                = (u16) var_r1;
    M2C_FIELD(&data_021089b0, u16 *, 0xA)  = temp_r0;
    M2C_FIELD(&data_021089b0, u16 *, 0xC)  = temp_r0;
    M2C_FIELD(&data_021089b0, s16 *, 8)    = 1;
    M2C_FIELD(&data_021089b0, s32 *, 0x14) = (s32) ((M2C_FIELD(&data_021089b0, s32 *, 0x14) & ~4) | 0x400);
    var_r0                                 = func_0209935c();
    if (var_r0 != 0) {
        var_r0                                      = (s32) &data_021089b0;
        M2C_FIELD((s32) &data_021089b0, s8 *, 0x10) = -1;
    }
    return var_r0;
}
