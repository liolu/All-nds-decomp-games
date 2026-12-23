/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207ac30();                    /* extern */

void func_0204e438(void *arg0, u8 arg1) {
    s32 var_r1;

    M2C_FIELD(arg0, u8 *, 0x4E) = arg1;
    if (M2C_FIELD(arg0, u8 *, 0x4E) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0207ac30(0xA, var_r1);
}
