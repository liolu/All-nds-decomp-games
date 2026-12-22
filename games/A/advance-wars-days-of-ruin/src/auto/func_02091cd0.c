#include "m2c.h"

M2C_UNK func_02091c98();                            /* extern */
extern s32 data_027e00c4;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_02091cd0(void) {
    s32 temp_r7;
    s32 var_r0;
    s32 var_r8;

    temp_r7 = data_027e01d8;
    var_r8  = 0;
    do {
        if (var_r8 == 0) {
            var_r0 = data_027e00c8;
        } else {
            var_r0 = data_027e00c4;
        }
        data_027e01d8 = var_r0;
        func_02091c98();
        var_r8 += 1;
    } while (var_r8 < 2);
    data_027e01d8 = temp_r7;
}
