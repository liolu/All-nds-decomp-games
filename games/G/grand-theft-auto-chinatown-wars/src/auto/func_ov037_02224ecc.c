/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abbf4();              /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
M2C_UNK func_020c0458();              /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_ov037_02224ecc(s32 arg0, s32 arg1) {
    s32 var_r4;

    if (arg1 == 0) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_020abbf4(&data_021ebfe3, var_r4);
    func_020c0458(&data_021ebfe9, var_r4);
    func_020bf1f8(&data_021ebfe9, var_r4);
    func_020bfa7c(&data_021ebfe9, var_r4);
    func_020bf1e4(&data_021ebfe9, var_r4);
    func_020bf1c0(&data_021ebfe9, var_r4, var_r4, var_r4, var_r4);
}
