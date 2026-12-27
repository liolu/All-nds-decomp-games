#include "m2c.h"

M2C_UNK func_0201b7f0();            /* extern */
s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
s32 func_0202d2e8();                                /* extern */
extern s32 data_020f2538;

void func_0202d580(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_0201c04c();
    data_020f2538 = arg0;
    if (func_0202d2e8() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_0201b7f0(0xF000, var_r1);
    }
    func_0201c060(temp_r4);
}
