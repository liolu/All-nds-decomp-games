#include "m2c.h"

s32 func_020abe90();                              /* extern */
M2C_UNK func_020aca8c();                     /* extern */
extern s32 data_027e00c8;
extern s32 data_027e01d8;

void func_020ace54(void) {
    u8 var_r0;
    u8 var_r0_2;

    if (data_027e01d8 == data_027e00c8) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 1) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (func_020abe90(var_r0_2) != 1) {
        return;
    }
    func_020aca8c(3);
}
