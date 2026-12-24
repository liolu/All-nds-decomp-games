/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov157_022352f8();
s32 func_02007778();
void func_ov157_02235f88();
extern M2C_UNK data_027e0118;
extern u8 data_ov157_02238960;

void func_ov157_02235df8(void *arg0) {
    void *temp_r2_3;
    void *temp_r2;
    void *temp_r1;
    s32 var_r0_3;
    s32 var_r0_2;
    s32 var_r0;
    s32 temp_r2_5;
    s32 temp_r2_4;
    s32 temp_r2_2;
    s32 temp_r0_3;
    s32 temp_r0_2;
    s32 temp_r0;
    s16 temp_r6_3;
    s16 temp_r6_2;
    s16 temp_r6;
    s16 temp_r4_3;
    s16 temp_r4_2;
    s16 temp_r4;

    if (M2C_FIELD(arg0, s32 *, 0x120) == 0) {
        temp_r2 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x138) * 4)), void **, 0x108);
        temp_r4 = M2C_FIELD(temp_r2, s16 *, 0x1A);
        temp_r6 = M2C_FIELD(temp_r2, s16 *, 0x18);
        temp_r0 = func_ov157_022352f8((s32) arg0, 5, M2C_FIELD(arg0, s32 *, 0xB4));
        if (temp_r0 != 0) {
            var_r0 =
                func_02007778((s32) &data_027e0118, temp_r0, 0, 0, /* extra? */ 0, /* extra? */ (s32) temp_r6,
                              /* extra? */ (s32) temp_r4, /* extra? */ 3, /* extra? */ 0x10, /* extra? */ 0, /* extra? */ 0);
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x120)    = var_r0;
        temp_r2_2                        = M2C_FIELD(arg0, s32 *, 0x120);
        M2C_FIELD(temp_r2_2, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_2, u8 *, 0x12) & 3));
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x124) == 0) && ((u32) data_ov157_02238960 > 5U)) {
        temp_r2_3 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x13C) * 4)), void **, 0x108);
        temp_r4_2 = M2C_FIELD(temp_r2_3, s16 *, 0x1A);
        temp_r6_2 = M2C_FIELD(temp_r2_3, s16 *, 0x18);
        temp_r0_2 = func_ov157_022352f8((s32) arg0, 5, M2C_FIELD(arg0, s32 *, 0xB4));
        if (temp_r0_2 != 0) {
            var_r0_2 =
                func_02007778((s32) &data_027e0118, temp_r0_2, 0, 0, /* extra? */ 0, /* extra? */ (s32) temp_r6_2,
                              /* extra? */ (s32) temp_r4_2, /* extra? */ 3, /* extra? */ 0x10, /* extra? */ 0, /* extra? */ 0);
        } else {
            var_r0_2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x124)    = var_r0_2;
        temp_r2_4                        = M2C_FIELD(arg0, s32 *, 0x124);
        M2C_FIELD(temp_r2_4, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_4, u8 *, 0x12) & 3));
        data_ov157_02238960              = 0;
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x128) == 0) && ((u32) data_ov157_02238960 > 5U)) {
        temp_r1   = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x140) * 4)), void **, 0x108);
        temp_r4_3 = M2C_FIELD(temp_r1, s16 *, 0x1A);
        temp_r6_3 = M2C_FIELD(temp_r1, s16 *, 0x18);
        temp_r0_3 = func_ov157_022352f8((s32) arg0, 5, M2C_FIELD(arg0, s32 *, 0xB4));
        if (temp_r0_3 != 0) {
            var_r0_3 =
                func_02007778((s32) &data_027e0118, temp_r0_3, 0, 0, /* extra? */ 0, /* extra? */ (s32) temp_r6_3,
                              /* extra? */ (s32) temp_r4_3, /* extra? */ 3, /* extra? */ 0x10, /* extra? */ 0, /* extra? */ 0);
        } else {
            var_r0_3 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x128)    = var_r0_3;
        temp_r2_5                        = M2C_FIELD(arg0, s32 *, 0x128);
        M2C_FIELD(temp_r2_5, u8 *, 0x12) = (u8) (4 | (M2C_FIELD(temp_r2_5, u8 *, 0x12) & 3));
        data_ov157_02238960              = 0;
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x14C) == 0) && ((u32) data_ov157_02238960 > 5U)) {
        func_ov157_02235f88((s32) arg0);
        return;
    }
    if ((u32) data_ov157_02238960 <= 5U) {
        data_ov157_02238960 += 1;
    }
}
