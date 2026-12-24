/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02007778();
void func_0200c4d0();
void func_0200c420();
void func_ov177_02235b28();
extern M2C_UNK data_027e0118;

void func_ov177_02234f10(void *arg0) {
    void *var_r4_2;
    void *var_r4;
    u32 var_r6_2;
    u32 temp_r0;
    s32 var_r7;
    s32 var_r6;
    s32 var_r0_9;
    s32 var_r0_8;
    s32 var_r0_7;
    s32 var_r0_6;
    s32 var_r0_5;
    s32 var_r0_4;
    s32 var_r0_3;
    s32 var_r0_2;
    s32 var_r0_10;
    s32 var_r0;
    s32 temp_r1_9;
    s32 temp_r1_8;
    s32 temp_r1_7;
    s32 temp_r1_6;
    s32 temp_r1_5;
    s32 temp_r1_4;
    s32 temp_r1_3;
    s32 temp_r1_2;
    s32 temp_r1_10;
    s32 temp_r1;
    u32 sp1C;

    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x50;
    if (temp_r1 != 0) {
        var_r0 = func_02007778((s32) &data_027e0118, temp_r1, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x100,
                               /* extra? */ 1, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC4) = var_r0;
    func_0200c4d0(M2C_FIELD(arg0, s32 *, 0xC4), 2);
    var_r7 = 0;
    var_r6 = 0;
    sp1C   = 0;
    var_r4 = arg0;
    do {
        if (sp1C == 2) {
            temp_r1_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x8C;
            if (temp_r1_2 != 0) {
                var_r0_2 = func_02007778((s32) &data_027e0118, temp_r1_2, 0, 0, /* extra? */ 0, /* extra? */ (0x9A - var_r6),
                                         /* extra? */ (0x13D - var_r7), /* extra? */ 1, /* extra? */ 4, /* extra? */ 0,
                                         /* extra? */ 0);
            } else {
                var_r0_2 = 0;
            }
            M2C_FIELD(var_r4, s32 *, 0xB8) = var_r0_2;
        } else {
            temp_r1_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x78;
            if (temp_r1_3 != 0) {
                var_r0_3 = func_02007778((s32) &data_027e0118, temp_r1_3, 0, 0, /* extra? */ 0, /* extra? */ (0x9B - var_r6),
                                         /* extra? */ (0x13E - var_r7), /* extra? */ 1, /* extra? */ 1, /* extra? */ 0,
                                         /* extra? */ 0);
            } else {
                var_r0_3 = 0;
            }
            M2C_FIELD(var_r4, s32 *, 0xB8) = var_r0_3;
        }
        var_r7 -= 3;
        var_r6 -= 5;
        func_0200c420(M2C_FIELD(var_r4, s32 *, 0xB8), 0);
        var_r4 += 4;
        temp_r0 = sp1C + 1;
        sp1C    = temp_r0;
    } while (temp_r0 < 3U);
    temp_r1_4 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0xC8;
    if (temp_r1_4 != 0) {
        var_r0_4 = func_02007778((s32) &data_027e0118, temp_r1_4, 0, 0, /* extra? */ 0, /* extra? */ 0xB4, /* extra? */ 0x150,
                                 /* extra? */ 1, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0_4 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB0) = var_r0_4;
    temp_r1_5                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4);
    if (temp_r1_5 != 0) {
        var_r0_5 = func_02007778((s32) &data_027e0118, temp_r1_5, 0, 0, /* extra? */ 0, /* extra? */ 0xAF, /* extra? */ 0x14B,
                                 /* extra? */ 1, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0_5 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = var_r0_5;
    temp_r1_6                    = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x14;
    if (temp_r1_6 != 0) {
        var_r0_6 = func_02007778((s32) &data_027e0118, temp_r1_6, 0, 0, /* extra? */ 0, /* extra? */ 0xAF, /* extra? */ 0x16E,
                                 /* extra? */ 1, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0_6 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xCC) = var_r0_6;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xCC), 0);
    temp_r1_7 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x28;
    if (temp_r1_7 != 0) {
        var_r0_7 = func_02007778((s32) &data_027e0118, temp_r1_7, 0, 0, /* extra? */ 0, /* extra? */ 0xC5, /* extra? */ 0x171,
                                 /* extra? */ 1, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0_7 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD0) = var_r0_7;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xD0), 0);
    temp_r1_8 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x3C;
    if (temp_r1_8 != 0) {
        var_r0_8 = func_02007778((s32) &data_027e0118, temp_r1_8, 0, 0, /* extra? */ 0, /* extra? */ 0xD2, /* extra? */ 0x14B,
                                 /* extra? */ 1, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0_8 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD4) = var_r0_8;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xD4), 0);
    temp_r1_9 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0xB4;
    if (temp_r1_9 != 0) {
        var_r0_9 = func_02007778((s32) &data_027e0118, temp_r1_9, 0, 0, /* extra? */ 0, /* extra? */ 0xB4, /* extra? */ 0x114,
                                 /* extra? */ 1, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0_9 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xD8) = var_r0_9;
    func_0200c420(M2C_FIELD(arg0, s32 *, 0xD8), 0);
    var_r6_2 = 0;
    var_r4_2 = arg0 + 0x110;
    do {
        func_ov177_02235b28((s32) var_r4_2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0xA0);
        var_r6_2 += 1;
        var_r4_2 += 0x10;
    } while (var_r6_2 < 0x14U);
    temp_r1_10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x90), s32 *, 4) + 0x64;
    if (temp_r1_10 != 0) {
        var_r0_10 = func_02007778((s32) &data_027e0118, temp_r1_10, 0, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0x101,
                                  /* extra? */ 1, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
    } else {
        var_r0_10 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xDC) = var_r0_10;
}
