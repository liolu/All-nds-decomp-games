/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02070d20();                      /* extern */
M2C_UNK func_02084958();                 /* extern */
M2C_UNK func_020849b4();                    /* extern */

s32 func_02070d74(void *arg0) {
    u32 var_r4;
    void *var_r5;

    var_r4 = 0;
    var_r5 = arg0;
    do {
        func_02070d20(var_r5);
        var_r4 += 1;
        var_r5 += 0x34;
    } while (var_r4 < 2U);
    func_020849b4(M2C_FIELD(arg0, u16 *, 0x68), 1);
    func_02084958(arg0 + 0x6A, 1);
    func_02084958(arg0 + 0x6B, 1);
    func_02084958(arg0 + 0x6C, 1);
    return 1;
}
