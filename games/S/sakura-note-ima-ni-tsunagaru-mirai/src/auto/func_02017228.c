#include "m2c.h"

M2C_UNK func_0200e5c4();            /* extern */
s32 func_0200e9a4();                                /* extern */
M2C_UNK func_0200e9b8();                         /* extern */
s32 func_02016f90();                                /* extern */
extern s32 data_020a88a8;

void func_02017228(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_0200e9a4();
    data_020a88a8 = arg0;
    if (func_02016f90() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0200e5c4(0xF000, var_r1);
    }
    func_0200e9b8(temp_r4);
}
