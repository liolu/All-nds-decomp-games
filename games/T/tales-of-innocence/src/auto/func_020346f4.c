/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fc4();                                /* extern */
s32 func_02013fd0();                                /* extern */
M2C_UNK func_0201e40c();                    /* extern */
s32 func_020349a0();                             /* extern */
s32 func_02034f00();                        /* extern */
s32 func_02034f44();                        /* extern */
s32 func_02034f88();                        /* extern */

void func_020346f4(void *arg0) {
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    s32 var_r7;
    void *var_r6;

    if (M2C_FIELD(arg0, s32 *, 0) == 0) {
        func_02011b48();
        func_02011b74();
        var_r0 = func_02013fc4();
    } else {
        func_02011b48();
        func_02011b74();
        var_r0 = func_02013fd0();
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = func_02034f00(var_r0, M2C_FIELD(arg0, s32 *, 0xDC));
    M2C_FIELD(arg0, s32 *, 0xE0) = func_02034f44(var_r0, M2C_FIELD(arg0, s32 *, 0xDC));
    M2C_FIELD(arg0, s32 *, 0xE4) = func_02034f88(var_r0, M2C_FIELD(arg0, s32 *, 0xDC));
    var_r4                       = M2C_FIELD(arg0, s32 *, 0xC8);
    sp10                         = M2C_FIELD(arg0, s32 *, 0xD4);
    var_r7                       = M2C_FIELD(arg0, s32 *, 0xE0);
    spC                          = M2C_FIELD(arg0, s32 *, 0xE4);
    sp8                          = func_020349a0(var_r0);
    sp4                          = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0xC4) > 0) {
        var_r6 = arg0;
        sp0    = sp4;
        do {
            func_0201e40c(M2C_FIELD(var_r6, s32 *, 4), var_r4);
            if (var_r4 > sp8) {
                sp0 += 4;
            }
            temp_r0_2 = M2C_FIELD(var_r6, s32 *, 0x64);
            switch (temp_r0_2) {                    /* irregular */
                case 1:
                    var_r1 = 1;
                    break;
                case 5:
                    var_r1 = 2;
                    break;
                case 6:
                    var_r1 = 4;
                    break;
                default:
                    var_r1 = 4;
                    break;
            }
            var_r4 += var_r1;
            temp_r0_3 = sp10 - var_r1;
            var_r7 -= var_r1;
            sp10 = temp_r0_3;
            if (temp_r0_3 <= 0) {
                sp10 = M2C_FIELD(arg0, s32 *, 0xD4);
                spC -= 1;
                var_r7 = M2C_FIELD(arg0, s32 *, 0xE0);
                var_r4 = M2C_FIELD(arg0, s32 *, 0xC8) + sp0;
            }
            if ((var_r7 <= 0) || (spC <= 0)) {
                var_r4 = sp8;
            }
            var_r6 += 4;
            temp_r0 = sp4 + 1;
            sp4     = temp_r0;
        } while (temp_r0 < (s32) M2C_FIELD(arg0, s32 *, 0xC4));
    }
}
