/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();           /* extern */
M2C_UNK func_020b43d0(); /* extern */
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021ebfe8;

void func_ov036_022214fc(void *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x34);
    if (temp_r1 != arg1) {
        if (M2C_FIELD(arg0, u8 *, 0x61) != 0) {
            if (arg1 < temp_r1) {
                var_r2 = 0x7F;
            } else {
                var_r2 = 0x41;
            }
            func_020b43d0(&data_021ebfe8, 0x2B0, var_r2, 0xD, 0, 0, 0x3F);
        }
        M2C_FIELD(arg0, s32 *, 0x34) = arg1;
        func_02022ad8(&data_021de1d8, arg0 + 0x50);
    }
}
