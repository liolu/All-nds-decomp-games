/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02046854();               /* extern */
M2C_UNK func_0204f400(); /* extern */

void func_020110c0(void *arg0) {
    s32 var_r3;
    void *var_r5;

    func_02046854(0, arg0 + 0x2C, 0x2FE0);
    func_02046854(0, arg0 + 0x300C, 0x800);
    var_r3                         = 0;
    M2C_FIELD(arg0, s32 *, 0x380C) = 0;
    var_r5                         = arg0;
    do {
        M2C_FIELD(var_r5, s32 *, 0x3854) = -1;
        M2C_FIELD(var_r5, s32 *, 0x3858) = -1;
        var_r3 += 1;
        var_r5 += 0x48;
    } while (var_r3 < 0x20);
    func_0204f400(arg0 + 4, arg0 + 0x2C, 0x1E, 0xC, 4);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), M2C_UNK(**)(void *, s32), 4)(arg0 + 4, 0);
}
