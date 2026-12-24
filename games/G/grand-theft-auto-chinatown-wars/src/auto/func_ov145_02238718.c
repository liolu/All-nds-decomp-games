/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205abf8();
void func_0200c408();
void func_0200c4d0();
void func_02068b1c();
s32 func_0205b9bc();
extern M2C_UNK data_021e11e4;
extern M2C_UNK func_ov145_02236120;

s32 func_ov145_02238718(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp24;
    M2C_UNK sp20;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    void *temp_r0;
    void *temp_r5;

    temp_r4 = func_0205abf8(arg1, arg2, (s32) &func_ov145_02236120, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x80,
                            /* extra? */ 0x20, /* extra? */ 0, /* extra? */ 0x142, /* extra? */ -1, /* extra? */ 0);
    if (arg3 != -1) {
        temp_r5 = M2C_FIELD(temp_r4, void **, 8);
        if (temp_r5 != NULL) {
            func_0200c408((s32) temp_r5, M2C_FIELD(temp_r5, s16 *, 0x18) + 0x23, (s32) M2C_FIELD(temp_r5, s16 *, 0x1A));
            func_0200c4d0((s32) temp_r5, 2);
        }
        if (arg4 != 0) {
            func_02068b1c(arg4, (s32) &sp24, (s32) &sp20);
            var_r0 =
                func_0205b9bc(temp_r4, M2C_FIELD(M2C_FIELD(&data_021e11e4, void **, 0x44), s32 *, 4) + (0x14 * (u16) sp24), 8,
                              0x29, /* extra? */ 0xC, /* extra? */ 0x10);
            var_r2 = M2C_FIELD(var_r0, u8 *, 0x12) & 3;
            var_r1 = 4;
        } else {
            var_r0 = func_0205b9bc(temp_r4, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + (0x14 * arg3), 8, 0x29,
                                   /* extra? */ -2, /* extra? */ 0);
            var_r2 = M2C_FIELD(var_r0, u8 *, 0x12) & 3;
            var_r1 = 0x1C;
        }
        M2C_FIELD(var_r0, s8 *, 0x12) = (s8) (var_r1 | var_r2);
        func_0200c4d0(var_r0, 2);
        temp_r0 = (void *) func_0205b9bc(temp_r4, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x1B8, 8, 0x29,
                                         /* extra? */ 0xD4, /* extra? */ 9);
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (0x24 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
    }
    return temp_r4;
}
