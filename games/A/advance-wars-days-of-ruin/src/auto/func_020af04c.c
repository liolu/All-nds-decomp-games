#include "m2c.h"

M2C_UNK func_020aeebc();   /* extern */
M2C_UNK func_020aef7c();   /* extern */
extern s32 data_027e00c4;
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020af04c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r0;
    s32 var_r0_2;

    if (data_027e01d8 == data_027e00c8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 & 0xFF) {
        func_020aeebc(arg0, arg1, arg2);
    }
    if (data_027e01d8 == data_027e00c4) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (!(var_r0_2 & 0xFF)) {
        return;
    }
    func_020aef7c(arg0, arg1, arg2);
}
