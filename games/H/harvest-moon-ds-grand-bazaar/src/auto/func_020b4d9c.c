#include "m2c.h"

s32 func_020b4c98();                                /* extern */
M2C_UNK func_020c4120();       /* extern */
M2C_UNK func_020c5928();     /* extern */
M2C_UNK func_020c5df0();                /* extern */
s32 func_020c707c();           /* extern */
extern M2C_UNK data_022726c8;

s32 func_020b4d9c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020b4c98();
    if (temp_r0 == 0) {
        return 8;
    }
    func_020c4120(arg0, temp_r0, arg1);
    func_020c5df0(temp_r0, arg1);
    temp_r4 = func_020c707c(0xA, temp_r0, 0);
    func_020c5928(&data_022726c8, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
