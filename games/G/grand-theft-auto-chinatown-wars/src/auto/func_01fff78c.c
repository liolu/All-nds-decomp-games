#include "m2c.h"

void func_01fff78c(s32 arg0, void *arg1) {
    s8 temp_r2;
    s8 var_r0;
    u16 temp_r2_2;

    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) - 2);
    M2C_FIELD(arg1, s16 *, 0)    = (s16) (M2C_FIELD(arg1, s16 *, 0) + M2C_FIELD(arg1, s16 *, 6));
    M2C_FIELD(arg1, s16 *, 2)    = (s16) (M2C_FIELD(arg1, s16 *, 2) + M2C_FIELD(arg1, s16 *, 8));
    M2C_FIELD(arg1, s16 *, 4)    = (s16) (M2C_FIELD(arg1, s16 *, 4) + M2C_FIELD(arg1, s16 *, 0xA));
    M2C_FIELD(arg1, s16 *, 0xC)  = (s16) (M2C_FIELD(arg1, s16 *, 0xC) + M2C_FIELD(arg1, s16 *, 0xE));
    M2C_FIELD(arg1, s16 *, 0x12) = (s16) (M2C_FIELD(arg1, s16 *, 0x12) + M2C_FIELD(arg1, s16 *, 0x14));
    temp_r2                      = M2C_FIELD(arg1, s8 *, 0x1A);
    if (temp_r2 == 0) {
        return;
    }
    M2C_FIELD(arg1, s8 *, 0x19) = (s8) (M2C_FIELD(arg1, s8 *, 0x19) + temp_r2);
    var_r0                      = M2C_FIELD(arg1, s8 *, 0x19);
    if ((s32) var_r0 > 0x1F) {
        var_r0 = 0x1F;
    } else if ((s32) var_r0 < 1) {
        var_r0 = 1;
    }
    M2C_FIELD(arg1, s8 *, 0x19) = var_r0;
    temp_r2_2                   = M2C_FIELD(arg1, u16 *, 0x16);
    if ((u32) temp_r2_2 > 2U) {
        return;
    }
    if ((s32) M2C_FIELD(arg1, s8 *, 0x19) > 1) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (temp_r2_2 + 4);
    }
}
