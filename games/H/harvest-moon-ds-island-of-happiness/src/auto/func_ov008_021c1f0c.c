#include "m2c.h"

s32 func_ov008_021b9574();                       /* extern */
s32 func_ov008_021b95e4();                       /* extern */
M2C_UNK func_ov008_021b962c();                   /* extern */
M2C_UNK func_ov008_021b9ec8();              /* extern */
s32 func_ov008_021c1844();                       /* extern */
M2C_UNK func_ov008_021c1e08();         /* extern */
extern M2C_UNK data_ov008_021fd538;

s32 func_ov008_021c1f0c(s32 arg0, s32 arg1, s32 arg2) {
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
            temp_r0 = func_ov008_021c1844(var_r5);
            if (temp_r0 != 0) {
                var_r6 = var_r5 + 1;
                if (temp_r0 == sp0) {
                    sp4 = var_r5;
                }
                if (var_r6 < arg1) {
                    var_r9 = (var_r6 * 0xC) + arg0;
                    do {
                        if (temp_r0 == func_ov008_021c1844(var_r6)) {
                            if ((func_ov008_021b95e4(var_r7) == 2) && (func_ov008_021b95e4(var_r9) == 3)) {
                                func_ov008_021b9ec8(var_r8, temp_r0);
                            }
                            if (func_ov008_021b9574(var_r9) != 0) {
                                func_ov008_021b962c(var_r8);
                            }
                            func_ov008_021c1e08(arg0, var_r6, var_r5);
                            M2C_FIELD(M2C_FIELD(&data_ov008_021fd538, void **, 0xC), s8 *, 0x1D) = 1;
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
