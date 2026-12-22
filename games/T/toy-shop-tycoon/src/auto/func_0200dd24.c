#include "m2c.h"

M2C_UNK func_02006450();            /* extern */
s32 func_02006bf4();                                /* extern */
M2C_UNK func_02006c08();                         /* extern */
s32 func_0200da8c();                                /* extern */
extern s32 data_02084468;

void func_0200dd24(s32 arg0) {
    M2C_UNK var_r1;
    s32 temp_r4;

    temp_r4       = func_02006bf4();
    data_02084468 = arg0;
    if (func_0200da8c() == 0) {
        if (arg0 != 0) {
            var_r1 = 0x1000;
        } else {
            var_r1 = 0x5000;
        }
        func_02006450(0xF000, var_r1);
    }
    func_02006c08(temp_r4);
}
