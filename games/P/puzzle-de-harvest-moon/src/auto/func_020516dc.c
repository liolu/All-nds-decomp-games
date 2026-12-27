#include "m2c.h"

M2C_UNK func_02043118();            /* extern */
s32 func_02043588();                                /* extern */
M2C_UNK func_0204359c();                         /* extern */
s32 func_02051444();                                /* extern */
extern s32 data_0207f978;

void func_020516dc(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02043588();
    data_0207f978 = arg0;
    if (func_02051444() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02043118(0xF000, var_r1);
    }
    func_0204359c(temp_r4);
}
