/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02034574();               /* extern */
M2C_UNK func_020360f0();          /* extern */
M2C_UNK func_02038d60();                         /* extern */

void func_0205d450(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 var_r4;
    void *var_r5;

    sp0 = arg1;
    sp4 = arg2;
    sp8 = arg3;
    func_02038d60(M2C_FIELD(arg0, s32 *, 4));
    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x28C) > 0) {
        var_r5 = arg0;
        do {
            func_02034574(M2C_FIELD(var_r5, s32 *, 0xC), 0x80, 1);
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s32 *, 0x28C));
    }
    func_020360f0(M2C_FIELD(arg0, s32 *, 0), sp0, sp4, sp8);
}
