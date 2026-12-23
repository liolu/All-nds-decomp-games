/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e6bac();                             /* extern */
M2C_UNK func_020e6f38();               /* extern */
s32 func_020ee1a8();                             /* extern */
s32 func_020ee200();                             /* extern */
M2C_UNK func_020ee234();                         /* extern */
M2C_UNK func_020ee7a8();                    /* extern */
extern M2C_UNK data_02160004;

s32 func_020e6fd4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    sp0  = arg0;
    sp14 = -1;
    sp10 = 0;
    sp4  = arg1;
    sp8  = arg2;
    if (arg1 > 0) {
        spC    = sp0;
        var_r6 = sp0;
        do {
            temp_r0 = func_020e6bac(sp10);
            if (temp_r0 != 0) {
                if (temp_r0 == sp8) {
                    sp14 = sp10;
                }
                var_r4 = sp10 + 1;
                if (var_r4 < sp4) {
                    var_r5 = sp0 + (var_r4 * 0xC);
                    do {
                        if (temp_r0 == func_020e6bac(var_r4)) {
                            if ((func_020ee200(spC) == 2) && (func_020ee200(var_r5) == 3)) {
                                func_020ee7a8(var_r6, temp_r0);
                            }
                            if (func_020ee1a8(var_r5) != 0) {
                                func_020ee234(var_r6);
                            }
                            func_020e6f38(sp0, var_r4, sp10);
                            M2C_FIELD(M2C_FIELD(&data_02160004, void **, 0xC), s8 *, 0x1D) = 1;
                        }
                        var_r4 += 1;
                        var_r5 += 0xC;
                    } while (var_r4 < sp4);
                }
            }
            var_r6 += 0xC;
            spC += 0xC;
            temp_r1 = sp10 + 1;
            sp10    = temp_r1;
        } while (temp_r1 < sp4);
    }
    return sp14;
}
