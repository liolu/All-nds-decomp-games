#include "m2c.h"

s32 func_020b8e38();                                /* extern */
M2C_UNK func_020c624c();            /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
extern s32 data_02273ac8;

void func_020b90d0(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_020c6aa8();
    data_02273ac8 = arg0;
    if (func_020b8e38() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_020c624c(0xF000, var_r1);
    }
    func_020c6abc(temp_r4);
}
