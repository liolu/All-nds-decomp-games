#include "m2c.h"

M2C_UNK func_02006cc0();            /* extern */
s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
s32 func_02018c5c();                                /* extern */
extern s32 data_02136c98;

void func_02018ef4(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_0200751c();
    data_02136c98 = arg0;
    if (func_02018c5c() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02006cc0(0xF000, var_r1);
    }
    func_02007530(temp_r4);
}
