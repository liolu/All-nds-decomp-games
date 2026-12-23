/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070d48();                      /* extern */
M2C_UNK func_0208498c();                 /* extern */
s16 func_020849c8();                             /* extern */

s32 func_02070db8(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_02070d48(var_r5);
        var_r4 += 1;
        var_r5 += 0x34;
    } while (var_r4 < 2U);
    M2C_FIELD(arg0, s16 *, 0x68) = func_020849c8(1);
    func_0208498c(arg0 + 0x6A, 1);
    func_0208498c(arg0 + 0x6B, 1);
    func_0208498c(arg0 + 0x6C, 1);
    return 1;
}
