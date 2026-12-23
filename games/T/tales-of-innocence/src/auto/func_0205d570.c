/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b60();                                /* extern */
M2C_UNK func_02011b8c();                            /* extern */
s32 func_02014720();                                /* extern */
M2C_UNK func_02014850();               /* extern */
s32 func_02014cd8();                        /* extern */
M2C_UNK func_02033754();                         /* extern */
M2C_UNK func_0205d784();                      /* extern */

s32 func_0205d570(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x288);
    func_02011b48();
    if (func_02014cd8(func_02011b60(), 1) != 0) {
        if (M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x290) * 4)), s32 *, 0x44) != 0) {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 1);
            var_r4 = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x290) * 4)), s32 *, 0x64);
        } else {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 4);
        }
    } else {
        func_02011b48();
        if (func_02014cd8(func_02011b60(), 2) != 0) {
            func_02011b48();
            func_02011b8c();
            func_02014850(func_02014720(), 1, 3);
            var_r4 = M2C_FIELD(arg0, s32 *, 0x284);
        } else {
            func_0205d784(arg0);
        }
    }
    func_02033754(M2C_FIELD(arg0, s32 *, 8));
    return var_r4;
}
