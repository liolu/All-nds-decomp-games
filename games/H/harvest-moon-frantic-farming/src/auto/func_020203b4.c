#include "m2c.h"

s32 func_0202011c();                                /* extern */
M2C_UNK func_0202c7dc();            /* extern */
s32 func_0202cc6c();                                /* extern */
M2C_UNK func_0202cc80();                         /* extern */
extern s32 data_020fadc8;

void func_020203b4(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_0202cc6c();
    data_020fadc8 = arg0;
    if (func_0202011c() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0202c7dc(0xF000, var_r1);
    }
    func_0202cc80(temp_r4);
}
