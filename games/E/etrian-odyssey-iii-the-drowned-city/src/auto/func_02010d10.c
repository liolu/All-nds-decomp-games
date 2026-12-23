/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e38();                            /* extern */
M2C_UNK func_02003ec8();                            /* extern */
M2C_UNK func_02004628();                     /* extern */
M2C_UNK func_02004638();                     /* extern */
M2C_UNK func_02004648();                     /* extern */
M2C_UNK func_02004658();                     /* extern */
M2C_UNK func_02004668();            /* extern */
M2C_UNK func_0200467c();                     /* extern */
M2C_UNK func_0200468c();                     /* extern */
s32 _Z20DisableIRQInterruptsv();                                /* extern */
M2C_UNK _Z20SetIRQInterruptStatei();                         /* extern */
s32 func_02010a64();                                /* extern */
extern s32 data_020f0e38;

void func_02010d10(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r5;

    temp_r5       = _Z20DisableIRQInterruptsv();
    data_020f0e38 = arg0;
    if (func_02010a64() != 0) {
        var_r1 = 0x1000;
        if (arg0 == 0) {
            var_r1 = 0x5000;
        }
        func_02004668(0xF000, var_r1);
        if (arg0 != 0) {
            func_02003e38();
            func_02003ec8();
            func_02004638(8);
            func_02004658(8);
            func_0200468c(8);
        } else {
            func_02004628(8);
            func_02004648(8);
            func_0200467c(8);
        }
    }
    _Z20SetIRQInterruptStatei(temp_r5);
}
