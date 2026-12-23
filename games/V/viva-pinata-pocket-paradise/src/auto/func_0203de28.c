/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203dac8();                         /* extern */
extern M2C_UNK data_020c3570;

void func_0203de28(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (arg0 != 0) {
        var_r0 = 0xD;
    } else {
        var_r0 = 0xC;
    }
    func_0203dac8(var_r0);
    M2C_FIELD(&data_020c3570, s32 *, 0x64) = arg1;
}
