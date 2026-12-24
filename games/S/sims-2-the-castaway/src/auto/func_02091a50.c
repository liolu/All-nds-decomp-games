#include "m2c.h"

M2C_UNK func_0208fce4(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208fd14(s32, M2C_UNK);                /* extern */
M2C_UNK func_0208fd3c(s32, s32);                    /* extern */
s32 func_0208fd6c(s32);                             /* extern */
s32 func_0209183c(void *, M2C_UNK);                 /* extern */
s32 func_0209249c(void *);                          /* extern */
M2C_UNK func_020925f8(s32, s32, s32, M2C_UNK);      /* extern */

void func_02091a50(s32 arg0, void *arg1, s32 arg2, M2C_UNK arg3) {
    s32 sp0;
    M2C_UNK var_r3;
    s32 temp_r5;
    s32 var_r11;
    s32 var_r6;
    s32 var_r7;

    sp0 = arg0;
    if ((arg2 < 1) || (arg2 > func_0209249c(arg1))) {
        func_020925f8(sp0, 0, 0, 0);
        return;
    }
    var_r11 = 0;
    var_r6  = 0;
    var_r7  = 0;
    if (arg2 > 0) {
        do {
            temp_r5 = func_0209183c(arg1, arg3);
            if (var_r7 == 0) {
                var_r11 = temp_r5;
            }
            func_0208fce4(temp_r5, 1);
            if (var_r7 == (arg2 - 1)) {
                func_0208fd14(temp_r5, 1);
            }
            if (var_r6 != 0) {
                func_0208fd3c(var_r6, func_0208fd6c(temp_r5));
            }
            var_r7 += 1;
            var_r6 = temp_r5;
        } while (var_r7 < arg2);
    }
    if (((u32) (M2C_FIELD(arg1, s32 *, 0x181C) << 0x1F) >> 0x1F) != 0) {
        var_r3 = 1;
    } else {
        var_r3 = 0;
    }
    func_020925f8(sp0, var_r11, arg2, var_r3);
}
