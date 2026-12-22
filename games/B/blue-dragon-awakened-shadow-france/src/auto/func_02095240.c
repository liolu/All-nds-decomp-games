#include "m2c.h"

s32 func_0207d4a4();                         /* extern */
s32 func_02095230();                                /* extern */
extern s32 data_02165718;

void func_02095240(void) {
    s32 var_r0;

    if (data_02165718 != 0) {
        return;
    }
    var_r0 = func_0207d4a4(0x84);
    if (var_r0 != 0) {
        var_r0 = func_02095230();
    }
    data_02165718 = var_r0;
}
