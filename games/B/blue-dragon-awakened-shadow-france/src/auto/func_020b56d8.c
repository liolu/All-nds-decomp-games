#include "m2c.h"

s32 func_0207d4a4();                         /* extern */
M2C_UNK func_020b574c();                            /* extern */
s32 func_020b586c();                                /* extern */
extern s32 data_02167088;

void func_020b56d8(void) {
    s32 var_r0;

    if (data_02167088 == 0) {
        var_r0 = func_0207d4a4(0x70);
        if (var_r0 != 0) {
            var_r0 = func_020b586c();
        }
        data_02167088 = var_r0;
    }
    func_020b574c();
}
