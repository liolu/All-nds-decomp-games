/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020eed0c();                         /* extern */
M2C_UNK func_020ef76c();                      /* extern */
s32 func_020efe8c();                                /* extern */
M2C_UNK func_020f0204();                            /* extern */
M2C_UNK func_020f02d8();                         /* extern */
s32 func_020f033c();                                /* extern */
s32 func_020f0360();                                /* extern */
M2C_UNK func_020f4620();                /* extern */
M2C_UNK func_020f5c90();                     /* extern */

void func_020f0e64(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    func_020f4620(arg0, 1);
    if (func_020efe8c() != 0) {
        func_020f02d8(temp_r4 + 0x220);
        if ((func_020f033c() != 0) && (func_020f0360() != 0)) {
            func_020f0204();
        }
    }
    func_020f5c90(arg0);
    func_020eed0c(M2C_FIELD(temp_r4, s32 *, 0x5C8));
    func_020ef76c(temp_r4);
    *arg0 = NULL;
}
