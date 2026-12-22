/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02066d18();                 /* extern */
M2C_UNK func_020736e0();                      /* extern */
M2C_UNK func_02074c6c();                /* extern */
s32 func_0207bc54();                                /* extern */

void func_02066d8c(void *arg0) {
    s32 var_r5_2;
    s32 var_r6;
    void *var_r4;
    void *var_r5;

    if ((func_0207bc54() & 0xF0000000) == 0x10000000) {
        return;
    }
    func_02074c6c(M2C_FIELD(arg0, s32 *, 0x100088), 1);
    func_02066d18(arg0, 0x14E);
    var_r6 = 0;
    var_r5 = arg0 + 0x10008C;
    do {
        func_020736e0(var_r5);
        var_r6 += 1;
        var_r5 += 4;
    } while (var_r6 < 4);
    var_r5_2 = 0;
    var_r4   = arg0 + 0x10009C;
    do {
        func_020736e0(var_r4);
        var_r5_2 += 1;
        var_r4 += 4;
    } while (var_r5_2 < 0xC);
}
