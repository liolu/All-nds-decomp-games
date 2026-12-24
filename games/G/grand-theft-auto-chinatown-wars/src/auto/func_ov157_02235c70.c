/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov157_02235c0c();
s32 func_020110b4();
s32 func_ov157_022352f8();
s32 func_02007778();
s32 func_02005274();
s32 func_02004b54();
s32 func_020078ac();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_027e0118;

void func_ov157_02235c70(s32 arg0) {
    M2C_UNK sp24;
    s32 sp2C;
    s32 sp28;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r4;
    u8 var_r7;
    u8 var_r6;
    s32 temp_r1;
    s32 temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x2E8) != 0) {
        return;
    }
    var_r7 = 0;
    var_r6 = 0;
    sp2C   = 0;
    sp28   = arg0;
    var_r4 = arg0;
    do {
        temp_r1 = arg0 + sp2C;
        sp24    = temp_r1;
        if (M2C_FIELD(temp_r1, u8 *, 0x146) == 0) {
            temp_r2 = M2C_FIELD(sp28, void **, 0x108);
            if ((u32) func_ov157_02235c0c(arg0, M2C_FIELD(temp_r2, s16 *, 0x18) - M2C_FIELD(arg0, u16 *, 0xAC),
                                          (M2C_FIELD(temp_r2, s16 *, 0x1A) - 0x100) - M2C_FIELD(arg0, u16 *, 0xAE), 0x20,
                                          /* extra? */ 0x20) >= 0x28U) {
                M2C_FIELD(sp24, s8 *, 0x146) = 1;
                var_r6 += 1;
                if (M2C_FIELD(arg0, u16 *, 0x144) == M2C_FIELD(var_r4, u16 *, 0x12C)) {
                    var_r7 += 1;
                }
            }
        } else {
            var_r6 += 1;
            if (M2C_FIELD(arg0, u16 *, 0x144) == M2C_FIELD(var_r4, u16 *, 0x12C)) {
                var_r7 += 1;
            }
        }
        var_r4 += 2;
        sp28 += 4;
        temp_r0 = sp2C + 1;
        sp2C    = temp_r0;
    } while (temp_r0 < 6);
    if ((u32) var_r7 >= 3U) {
        func_020110b4((s32) &data_021818e4, 0x227, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
        M2C_FIELD(arg0, u8 *, 0x2E8) = 1U;
        return;
    }
    if (((u32) var_r6 >= 6U) && (M2C_FIELD(arg0, s32 *, 0x14C) == 0)) {
        func_020110b4((s32) &data_021818e4, 0x226, 0x7F, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
        temp_r0_2 = func_ov157_022352f8(arg0, 0, M2C_FIELD(arg0, s32 *, 0xB4));
        if (temp_r0_2 != 0) {
            var_r0 = func_02007778((s32) &data_027e0118, temp_r0_2, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x152,
                                   /* extra? */ 3, /* extra? */ 0x10, /* extra? */ 0, /* extra? */ 0);
        } else {
            var_r0 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x2F8) = var_r0;
        M2C_FIELD(arg0, s32 *, 0x14C) =
            func_020078ac((s32) &data_027e0118, func_02004b54(func_02005274(), 1), 2, 0, /* extra? */ 0x15A, /* extra? */ 1,
                          /* extra? */ 0x10, /* extra? */ 0x100, /* extra? */ 1, /* extra? */ 0, /* extra? */ 0xFFFF,
                          /* extra? */ 0, /* extra? */ 0);
    }
}
