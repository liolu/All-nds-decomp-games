#include "m2c.h"

void func_ov029_021fd3f8();
void func_ov029_021ff980();
void func_ov029_021fd4e4();
s32 func_ov029_021fdab0(s32 arg0) {
    s32 sp14;
    s32 sp10;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;
    void *var_r8;
    void *var_r8_2;
    s32 var_r9;
    s32 var_r9_2;

    sp14 = 0;
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x494) + 1) > 0) {
        var_r6 = sp14;
        var_r7 = arg0 + 0x4A8;
        do {
            var_r5 = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x498) > 0) {
                var_r9 = 0;
                var_r8 = arg0 + (sp14 * 4);
                do {
                    if (M2C_FIELD(var_r8, u8 *, 0x4A8) == 1) {
                        func_ov029_021fd3f8(arg0, M2C_FIELD(arg0, s32 *, 0x49C) + var_r9,
                                            M2C_FIELD(arg0, s32 *, 0x4A0) + var_r6, 0);
                    } else if (M2C_FIELD(var_r8, u8 *, 0x4A8) == 2) {
                        func_ov029_021ff980(arg0, var_r7 + var_r5, M2C_FIELD(arg0, s32 *, 0x49C) + var_r9,
                                            M2C_FIELD(arg0, s32 *, 0x4A0) + var_r6, 0, /* extra? */ -0xA, /* extra? */ -0xA,
                                            /* extra? */ 0x50);
                    }
                    var_r5 += 1;
                    var_r8 += 1;
                    var_r9 += 6;
                } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x498));
            }
            temp_r0_2 = sp14 + 1;
            sp14      = temp_r0_2;
            var_r6 += 6;
            var_r7 += 4;
        } while (temp_r0_2 < (s32) (M2C_FIELD(arg0, s32 *, 0x494) + 1));
    }
    sp10 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x494) <= 0) {
        return 0;
    }
    var_r6_2 = sp10;
    var_r7_2 = arg0 + 0x4BC;
    do {
        var_r5_2 = 0;
        if ((s32) (M2C_FIELD(arg0, s32 *, 0x498) + 1) > 0) {
            var_r9_2 = 0;
            var_r8_2 = arg0 + (sp10 * 4);
            do {
                if (M2C_FIELD(var_r8_2, u8 *, 0x4BC) == 1) {
                    func_ov029_021fd4e4(arg0, M2C_FIELD(arg0, s32 *, 0x49C) + var_r9_2,
                                        M2C_FIELD(arg0, s32 *, 0x4A0) + var_r6_2, 0);
                } else if (M2C_FIELD(var_r8_2, u8 *, 0x4BC) == 2) {
                    func_ov029_021ff980(arg0, var_r7_2 + var_r5_2, M2C_FIELD(arg0, s32 *, 0x49C) + var_r9_2,
                                        M2C_FIELD(arg0, s32 *, 0x4A0) + var_r6_2, 0xC000, /* extra? */ -0xA, /* extra? */ -0xA,
                                        /* extra? */ 0x50);
                }
                var_r5_2 += 1;
                var_r8_2 += 1;
                var_r9_2 += 6;
            } while (var_r5_2 < (s32) (M2C_FIELD(arg0, s32 *, 0x498) + 1));
        }
        temp_r0 = sp10 + 1;
        sp10    = temp_r0;
        var_r6_2 += 6;
        var_r7_2 += 4;
    } while (temp_r0 < (s32) M2C_FIELD(arg0, s32 *, 0x494));
    return temp_r0;
}
