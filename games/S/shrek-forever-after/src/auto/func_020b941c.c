/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020d5ffc();                            /* extern */
M2C_UNK func_020d7c80();                   /* extern */
extern M2C_UNK data_02118e54;

void func_020b941c(s32 *arg0, u32 *arg1) {
    u32 temp_r4;

    temp_r4 = *arg1;
    if (temp_r4 >= 0xCU) {
        func_020d7c80(&data_02118e54);
        func_020d5ffc();
    }
    *arg0 |= 1 << temp_r4;
}
