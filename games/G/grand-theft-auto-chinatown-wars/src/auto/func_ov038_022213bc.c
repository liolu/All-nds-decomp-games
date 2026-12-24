/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020bc96c();            /* extern */
M2C_UNK func_020c1cbc();        /* extern */
M2C_UNK func_ov038_02220ed8();   /* extern */
s32 func_ov038_022211e0();                    /* extern */
s32 func_ov038_022214cc();                          /* extern */
void *func_ov038_022214d4();                /* extern */
s32 func_ov038_022214e8();                    /* extern */
s32 func_ov038_022214f0();                    /* extern */

s32 func_ov038_022213bc(void *arg0, s32 arg1) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 temp_r4;
    s32 temp_r6;
    void *temp_r4_2;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    func_ov038_022211e0(arg0);
    if (temp_r4 >= func_ov038_022214cc()) {
        return 0;
    }
    temp_r4_2 = func_ov038_022214d4(func_ov038_022211e0(arg0), temp_r4);
    if (func_ov038_022214e8(arg0) != 0) {
        return 0;
    }
    if (func_ov038_022214e8(temp_r4_2) != 0) {
        return 1;
    }
    if (func_ov038_022214f0(temp_r4_2) != 0) {
        return 0;
    }
    if (func_ov038_022214f0(arg0) != 0) {
        return 1;
    }
    temp_r1 = M2C_FIELD(temp_r4_2, s32 *, 0x2C);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2C);
    if (temp_r0 > temp_r1) {
        return 0;
    }
    if (temp_r0 < temp_r1) {
        return 1;
    }
    temp_r0_2 = M2C_FIELD(temp_r4_2, s32 *, 0x30);
    temp_r6   = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r6 > temp_r0_2) {
        return 0;
    }
    if (temp_r6 < temp_r0_2) {
        return 1;
    }
    if (arg1 != 0) {
        func_ov038_02220ed8(sp58, func_ov038_022211e0(arg0), temp_r6);
        func_02001ff8(sp34, sp58);
        func_020a6cf8(sp28, arg0 + 0x24);
        func_020a2998(sp4C, sp34, sp28);
        func_02001ff8(sp1C, sp58);
        func_020a6cf8(sp10, temp_r4_2 + 0x24);
        func_020a2998(sp40, sp1C, sp10);
        func_020c1cbc(sp8, sp4C);
        func_020c1cbc(sp0, sp40);
        if (func_020bc96c(sp8, sp0) != 0) {
            return 1;
        }
    }
    return 0;
}
