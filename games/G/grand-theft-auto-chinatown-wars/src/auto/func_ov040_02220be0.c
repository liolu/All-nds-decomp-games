/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov040_02221444();
void func_ov040_02220de0();
void func_020af454();
void func_02004d18();
s32 func_ov040_02220e0c();
s32 func_ov040_02220e38();
s32 func_020b7774();
s32 func_ov040_02220e84();
void func_ov040_02220fd4();
void func_020af480();
extern M2C_UNK data_ov040_02221fd0;

void func_ov040_02220be0(s32 arg0) {
    s32 spC;
    s32 sp8;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r1;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r6;

    func_ov040_02221444();
    func_ov040_02220de0(arg0 + 0x50);
    func_ov040_02220de0(arg0 + 0x9C);
    func_ov040_02220de0(arg0 + 0xE8);
    func_ov040_02220de0(arg0 + 0x134);
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) + 2);
        M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 1);
    } else {
        M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
    }
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x38);
    M2C_FIELD(arg0, s32 *, 0x30) = temp_r1;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x24) + temp_r1) > (u32) M2C_FIELD(arg0, u32 *, 0x28)) {
        func_020af454(arg0);
        M2C_FIELD(arg0, s8 *, 0x1F) = 1;
        M2C_FIELD(arg0, s8 *, 0x20) = 0;
        func_02004d18();
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x1E) = 1;
    var_r4                      = 0;
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        var_r1 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x4C) > 0) {
            do {
                if ((M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30)) ==
                    *((s32 *) ((s8 *) M2C_FIELD(arg0, s32 **, 0x48) + var_r1 * 4))) {
                    var_r4 = 1;
                }
                var_r1 += 1;
            } while (var_r1 < M2C_FIELD(arg0, s32 *, 0x4C));
        }
    }
    var_r6 = 0;
    if (var_r4 == 0) {
        if (func_ov040_02220e0c(arg0, M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30)) != 0) {
            var_r6 = 1;
        } else if (func_ov040_02220e38(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30) + 1) != 0) {
            var_r6 = 2;
        }
    }
    switch (var_r6) {                               /* irregular */
        case 0:
            sp8                          = 1;
            M2C_FIELD(arg0, s32 *, 0x34) = 1;
            spC                          = 0;
            break;
        case 1:
            if (func_020b7774(0, 2) == 0) {
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
                spC                          = 3;
                sp8                          = 2;
            } else {
                M2C_FIELD(arg0, s32 *, 0x34) = 0;
                spC                          = 2;
                sp8                          = 3;
            }
            break;
        case 2:
            if (func_020b7774(0, 2) == 0) {
                M2C_FIELD(arg0, s32 *, 0x34) = 1;
                spC                          = 0;
                sp8                          = 2;
            } else {
                M2C_FIELD(arg0, s32 *, 0x34) = 1;
                spC                          = 2;
                sp8                          = 3;
            }
            break;
    }
    if (var_r4 != 0) {
        func_ov040_02220e84(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30), 4, 0, /* extra? */ 0,
                            /* extra? */ 0);
    } else {
        temp_r0 = func_ov040_02220e84(arg0 + 0xE8, M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30) + 1, sp8, 0,
                                      /* extra? */ 0, /* extra? */ 0);
        func_ov040_02220e84(arg0 + 0x50, M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30), spC, 1,
                            /* extra? */ temp_r0, /* extra? */ 0);
        if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
            func_ov040_02220fd4(arg0 + 0x50);
            func_ov040_02220fd4(arg0 + 0xE8);
        }
        if (var_r6 == 1) {
            M2C_FIELD(arg0, s32 *, 0x38) = 2;
            temp_r4                      = M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x30);
            func_ov040_02220e84(arg0 + 0x9C, temp_r4 + M2C_FIELD(arg0, s32 *, 0x38), spC, 1, /* extra? */
                                func_ov040_02220e84(arg0 + 0x134, temp_r4 + M2C_FIELD(arg0, s32 *, 0x38) + 1, sp8, 0,
                                                    /* extra? */ 0, /* extra? */ temp_r0),
                                /* extra? */ temp_r0);
            if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
                func_ov040_02220fd4(arg0 + 0x9C);
                func_ov040_02220fd4(arg0 + 0x134);
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0x38) = 0;
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov040_02221fd0));
}
