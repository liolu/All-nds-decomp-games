/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b64();                                /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013f9c();                                /* extern */
M2C_UNK func_020144dc();                    /* extern */
M2C_UNK func_02014b44();                    /* extern */
M2C_UNK func_02066028();                 /* extern */
M2C_UNK func_02066330();                      /* extern */

void func_02066294(void *arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r0_2;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0xA1EC);
    if (2 & temp_r1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        if (4 & temp_r1) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 != 0) {
            func_02066028(arg0, 0);
            func_02066330(arg0);
        } else {
            goto block_9;
        }
    } else {
    block_9:
        func_02066028(arg0, 1);
    }
    func_02011b48();
    func_02011b74();
    func_020144dc(func_02013f9c(), 4);
    func_02011b48();
    func_02014b44(func_02011b64(), 4);
}
