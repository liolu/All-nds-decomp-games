#include "m2c.h"

s32 func_02031e38();                             /* extern */
s32 func_02031e70();                             /* extern */
M2C_UNK func_02031eb8();                         /* extern */
M2C_UNK func_020326c4();                    /* extern */
s32 func_0203ae6c();                             /* extern */
M2C_UNK func_0203b3fc();               /* extern */
extern M2C_UNK data_0213d38c;

s32 func_0203b500(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp4;
    s32 sp0;
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;

    sp0    = arg2;
    sp4    = -1;
    var_r5 = 0;
    if (arg1 > 0) {
        var_r7 = arg0;
        var_r8 = arg0;
        do {
            temp_r0 = func_0203ae6c(var_r5);
            if (temp_r0 != 0) {
                var_r6 = var_r5 + 1;
                if (temp_r0 == sp0) {
                    sp4 = var_r5;
                }
                if (var_r6 < arg1) {
                    var_r9 = (var_r6 * 0xC) + arg0;
                    do {
                        if (temp_r0 == func_0203ae6c(var_r6)) {
                            if ((func_02031e70(var_r7) == 2) && (func_02031e70(var_r9) == 3)) {
                                func_020326c4(var_r8, temp_r0);
                            }
                            if (func_02031e38(var_r9) != 0) {
                                func_02031eb8(var_r8);
                            }
                            func_0203b3fc(arg0, var_r6, var_r5);
                            M2C_FIELD(M2C_FIELD(&data_0213d38c, void **, 8), s8 *, 0x1D) = 1;
                        }
                        var_r6 += 1;
                        var_r9 += 0xC;
                    } while (var_r6 < arg1);
                }
            }
            var_r5 += 1;
            var_r7 += 0xC;
            var_r8 += 0xC;
        } while (var_r5 < arg1);
    }
    return sp4;
}
