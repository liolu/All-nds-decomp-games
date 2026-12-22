/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ce5f4();            /* extern */
s32 func_020cea44();                                /* extern */
M2C_UNK func_020cea58();                         /* extern */
s32 func_020dd8d8();                                /* extern */
extern s32 data_0211e998;

void func_020ddb70(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_020cea44();
    data_0211e998 = arg0;
    if (func_020dd8d8() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_020ce5f4(0xF000, var_r1);
    }
    func_020cea58(temp_r4);
}
