#include "m2c.h"

s32 func_0207d4a4();                         /* extern */
s32 func_020b3b70();                                /* extern */
extern s32 data_02167084;

void func_020b4760(void) {
    s32 var_r0;

    if (data_02167084 != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x4B0);
    if (var_r0 != 0) {
        var_r0 = func_020b3b70();
    }
    data_02167084 = var_r0;
}
