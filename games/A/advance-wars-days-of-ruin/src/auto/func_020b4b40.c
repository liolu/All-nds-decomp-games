#include "m2c.h"

M2C_UNK func_020b4a44();                            /* extern */
s32 func_020be120();                                /* extern */
M2C_UNK func_020be438();                /* extern */
M2C_UNK func_020bee8c();                          /* extern */
s32 func_020bf084();                              /* extern */
M2C_UNK func_020bf0dc();                 /* extern */
M2C_UNK func_020e4870();                            /* extern */

void func_020b4b40(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5C);
    func_020bee8c((u8) temp_r0);
    if (func_020bf084((u8) temp_r0) == 0) {
        func_020bf0dc(0, (u8) temp_r0);
        func_020e4870();
    }
    func_020be120();
    func_020b4a44();
    func_020be438((u8) temp_r0, func_020be120(), 0x125C);
}
