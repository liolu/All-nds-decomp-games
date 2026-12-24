#include "m2c.h"

s32 func_ov000_01ffadc4();
void func_020842a8();
s32 func_0208410c(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    u16 temp_r1;
    u16 temp_r2;
    u16 temp_r3_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    void *temp_r3;

    var_r0 = func_ov000_01ffadc4(arg0 + 0x30, 1, 0);
    if (var_r0 == 0) {
        func_020842a8(arg0);
        var_r0 = func_ov000_01ffadc4(arg0 + 0x30, 1, 0);
    }
    if (var_r0 == 0) {
        return var_r0;
    }
    temp_r3 = M2C_FIELD(M2C_FIELD(var_r0, void **, 0), void **, 4);
    temp_r1 = M2C_FIELD(temp_r3, u16 *, 0x10);
    temp_r2 = M2C_FIELD(temp_r3, u16 *, 0x12);
    if ((s32) temp_r1 <= 8) {
        var_r1 = 0;
    } else if ((s32) temp_r1 <= 0x10) {
        var_r1 = 1;
    } else if ((s32) temp_r1 <= 0x20) {
        var_r1 = 2;
    } else if ((s32) temp_r1 <= 0x40) {
        var_r1 = 3;
    } else if ((s32) temp_r1 <= 0x80) {
        var_r1 = 4;
    } else if ((s32) temp_r1 <= 0x100) {
        var_r1 = 5;
    } else if ((s32) temp_r1 <= 0x200) {
        var_r1 = 6;
    } else {
        var_r1 = 7;
    }
    if ((s32) temp_r2 <= 8) {
        var_r2 = 0;
    } else if ((s32) temp_r2 <= 0x10) {
        var_r2 = 1;
    } else if ((s32) temp_r2 <= 0x20) {
        var_r2 = 2;
    } else if ((s32) temp_r2 <= 0x40) {
        var_r2 = 3;
    } else if ((s32) temp_r2 <= 0x80) {
        var_r2 = 4;
    } else if ((s32) temp_r2 <= 0x100) {
        var_r2 = 5;
    } else if ((s32) temp_r2 <= 0x200) {
        var_r2 = 6;
    } else {
        var_r2 = 7;
    }
    temp_r3_2 = M2C_FIELD(temp_r3, u16 *, 0x18);
    if (temp_r3_2 == 1) {
        M2C_FIELD((void *) 0x040004A8, s32 *, 0) =
            (s32) (((u32) M2C_FIELD(var_r0, u32 *, 4) >> 3) | 0x44000000 | (var_r1 << 0x14) | (var_r2 << 0x17));
        temp_r0_3                                = (u32) M2C_FIELD(var_r0, u32 *, 8) >> 4;
        M2C_FIELD((void *) 0x040004A8, u32 *, 4) = temp_r0_3;
        return (s32) temp_r0_3;
    }
    if (temp_r3_2 == 3) {
        M2C_FIELD((void *) 0x040004A8, s32 *, 0) =
            (s32) (((u32) M2C_FIELD(var_r0, u32 *, 4) >> 3) | 0x50000000 | (var_r1 << 0x14) | (var_r2 << 0x17));
        temp_r0_2                                = (u32) M2C_FIELD(var_r0, u32 *, 8) >> 4;
        M2C_FIELD((void *) 0x040004A8, u32 *, 4) = temp_r0_2;
        return (s32) temp_r0_2;
    }
    if (temp_r3_2 != 1) {
        return var_r0;
    }
    M2C_FIELD((void *) 0x040004A8, s32 *, 0) =
        (s32) (((u32) M2C_FIELD(var_r0, u32 *, 4) >> 3) | 0x58000000 | (var_r1 << 0x14) | (var_r2 << 0x17));
    temp_r0                                  = (u32) M2C_FIELD(var_r0, u32 *, 8) >> 4;
    M2C_FIELD((void *) 0x040004A8, u32 *, 4) = temp_r0;
    return (s32) temp_r0;
}
