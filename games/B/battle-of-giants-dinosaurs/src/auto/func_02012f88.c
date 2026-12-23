/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203d354();                        /* extern */
M2C_UNK func_020939d0();               /* extern */

void func_02012f88(void *arg0) {
    s32 temp_r0;
    s32 var_r5;

    temp_r0 = func_0203d354(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x10));
    if (temp_r0 > 0xA8F) {
        var_r5 = M2C_FIELD(arg0, s32 *, 0x38);
    } else if (temp_r0 > 0x548) {
        var_r5 = M2C_FIELD(arg0, s32 *, 0x3C);
    } else {
        var_r5 = M2C_FIELD(arg0, s32 *, 0x40);
    }
    func_020939d0(M2C_FIELD(arg0, s32 *, 0x68), 0, var_r5);
    func_020939d0(M2C_FIELD(arg0, s32 *, 0x5C), 0, var_r5);
}
