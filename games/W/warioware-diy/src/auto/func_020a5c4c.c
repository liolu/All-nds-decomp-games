#include "m2c.h"

M2C_UNK func_02094310();            /* extern */
s32 func_02094b6c();                                /* extern */
M2C_UNK func_02094b80();                         /* extern */
s32 func_020a59b4();                                /* extern */
extern s32 data_021dd678;

void func_020a5c4c(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02094b6c();
    data_021dd678 = arg0;
    if (func_020a59b4() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02094310(0xF000, var_r1);
    }
    func_02094b80(temp_r4);
}
