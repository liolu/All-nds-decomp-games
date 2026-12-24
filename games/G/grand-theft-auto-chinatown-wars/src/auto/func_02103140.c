/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02102d18();                             /* extern */
M2C_UNK func_021030a4();               /* extern */
s32 func_02110394();                             /* extern */
s32 func_021103ec();                             /* extern */
M2C_UNK func_02110420();                         /* extern */
M2C_UNK func_021109ac();                    /* extern */
extern M2C_UNK data_021f2250;

s32 func_02103140(s32 arg0, s32 arg1, s32 arg2) {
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
            temp_r0 = func_02102d18(sp10);
            if (temp_r0 != 0) {
                if (temp_r0 == sp8) {
                    sp14 = sp10;
                }
                var_r4 = sp10 + 1;
                if (var_r4 < sp4) {
                    var_r5 = sp0 + (var_r4 * 0xC);
                    do {
                        if (temp_r0 == func_02102d18(var_r4)) {
                            if ((func_021103ec(spC) == 2) && (func_021103ec(var_r5) == 3)) {
                                func_021109ac(var_r6, temp_r0);
                            }
                            if (func_02110394(var_r5) != 0) {
                                func_02110420(var_r6);
                            }
                            func_021030a4(sp0, var_r4, sp10);
                            M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), s8 *, 0x1D) = 1;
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
