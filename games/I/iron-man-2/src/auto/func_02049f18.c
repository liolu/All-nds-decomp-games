/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_020181a4();               /* extern */
M2C_UNK func_0204c430();                         /* extern */
M2C_UNK func_020ff174();                            /* extern */

void *func_02049f18(void *arg0) {
    s32 sp0;
    void *var_r2;

    func_020ff174();
    var_r2 = arg0 + 0x12C;
    do {
        M2C_FIELD(var_r2, s32 *, 0) = 0;
        M2C_FIELD(var_r2, s32 *, 4) = 0;
        M2C_FIELD(var_r2, s32 *, 8) = 0;
        var_r2 += 0xC;
    } while ((u32) var_r2 < (u32) (arg0 + 0x18C));
    func_0204c430(arg0 + 0x124);
    M2C_FIELD(arg0, s8 *, 0x18C) = 0;
    M2C_FIELD(arg0, s8 *, 0x18D) = 0;
    sp0                          = 0;
    func_020181a4(arg0, &sp0);
    M2C_FIELD(arg0, s8 *, 6) = 0;
    return arg0;
}
