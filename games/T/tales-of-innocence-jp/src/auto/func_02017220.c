/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201174c();                                /* extern */
M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b50();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02011bbc();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */
s32 func_02017280();                          /* extern */
M2C_UNK func_020174e4();                      /* extern */
M2C_UNK func_0206d37c();                            /* extern */

void func_02017220(void *arg0) {
    s32 temp_r0;
    s32 var_r4;

    func_02011b48();
    func_02011b50();
    var_r4                        = func_0201174c();
    M2C_FIELD(arg0, s32 *, 0x2C0) = 1;
    func_02011b48();
    func_02011bbc();
    func_0206d37c();
    do {
        func_02011b48();
        func_02011b50();
        temp_r0 = func_0201174c();
        if (temp_r0 < var_r4) {
            func_020174e4(arg0);
        }
        var_r4 = temp_r0;
        func_02011b48();
        func_02011b64();
        func_02014b28();
    } while (func_02017280(arg0) != 0);
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
}
