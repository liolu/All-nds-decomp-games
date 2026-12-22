#include "m2c.h"

s32 func_020720f0();                        /* extern */
M2C_UNK func_0207b774();                    /* extern */
s32 func_0209f8d4();                                /* extern */
u16 *func_0209f8e4();                            /* extern */
extern s32 *data_027e0058;

void func_020b6a9c(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u16 temp_r2;

    var_r4 = 0;
    var_r7 = arg0;
    var_r5 = 0;
    var_r6 = 0;
    if (var_r7 < func_0209f8d4()) {
        do {
            temp_r2 = *func_0209f8e4(var_r7);
            var_r7 += 1;
            temp_r0 = (temp_r2 * 0xE) + (*data_027e0058 + 0x59A4);
            var_r6 += 1;
            var_r4 += M2C_FIELD(temp_r0, u8 *, 1);
            var_r5 += M2C_FIELD(temp_r0, u8 *, 2);
        } while (var_r7 < func_0209f8d4());
    }
    if (var_r6 <= 0) {
        return;
    }
    temp_r4 = func_020720f0(var_r4, var_r6);
    func_0207b774(temp_r4, func_020720f0(var_r5, var_r6));
}
