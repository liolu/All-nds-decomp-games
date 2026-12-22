#include "m2c.h"

s32 func_0207d4a4();                         /* extern */
s32 func_020bd3b8();                                /* extern */
extern s32 data_021670f0;

void func_020bd438(void) {
    s32 var_r0;

    if (data_021670f0 != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0xC0);
    if (var_r0 != 0) {
        var_r0 = func_020bd3b8();
    }
    data_021670f0 = var_r0;
}
