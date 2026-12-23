/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

s32 func_0205ea44();                             /* extern */
s32 func_0205ea64();                             /* extern */
s32 func_0205eabc();                             /* extern */
M2C_UNK func_0205eaf0();                         /* extern */
M2C_UNK func_0205eb4c();                    /* extern */
M2C_UNK func_0205f07c();                    /* extern */
s32 func_02064698();                             /* extern */
M2C_UNK func_02064a44();               /* extern */
extern M2C_UNK data_020c44cc;

s32 func_02064af0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18;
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
    s32 var_r7;

    sp0  = arg0;
    sp18 = -1;
    sp10 = 0;
    sp4  = arg1;
    sp8  = arg2;
    if (arg1 > 0) {
        var_r6 = sp10;
        spC    = sp0;
        var_r7 = sp0;
        do {
            temp_r0 = func_02064698(sp10);
            sp14    = temp_r0;
            if (temp_r0 != 0) {
                if (temp_r0 == sp8) {
                    sp18 = sp10;
                }
                var_r4 = sp10 + 1;
                if (var_r4 < sp4) {
                    var_r5 = sp0 + (var_r4 * 0xC);
                    do {
                        if (sp14 == func_02064698(var_r4)) {
                            if ((func_0205eabc(spC) == 2) && (func_0205eabc(var_r5) == 3)) {
                                func_0205f07c(var_r7, sp14);
                            }
                            if (func_0205ea64(var_r5) != 0) {
                                func_0205eaf0(var_r7);
                                if (func_0205ea44(M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 0x18) + var_r6) !=
                                    0) {
                                    func_0205eb4c(M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s32 *, 0x18) + var_r6, 1);
                                }
                            }
                            func_02064a44(sp0, var_r4, sp10);
                            M2C_FIELD(M2C_FIELD(&data_020c44cc, void **, 0xC), s8 *, 0x1D) = 1;
                        }
                        var_r4 += 1;
                        var_r5 += 0xC;
                    } while (var_r4 < sp4);
                }
            }
            var_r7 += 0xC;
            spC += 0xC;
            var_r6 += 0xC;
            temp_r1 = sp10 + 1;
            sp10    = temp_r1;
        } while (temp_r1 < sp4);
    }
    return sp18;
}
