/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209761c();              /* extern */
extern M2C_UNK data_021e4bd8;

void func_020f860c(void *arg0) {
    s32 var_r1;

    if (((M2C_FIELD(arg0, u8 *, 0x18DE) == 0) || (M2C_FIELD(arg0, s32 *, 0x18B0) == 2)) &&
        ((u32) (M2C_FIELD(arg0, s32 *, 0x188C) - 0x6000) > 0xEFFFU)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0209761c(&data_021e4bd8, var_r1);
}
