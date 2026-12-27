#include "m2c.h"

M2C_UNK func_020c4eb0();                            /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */

void func_020c546c(void *arg0) {
    s32 temp_r4;

    temp_r4                      = func_020c6aa8();
    M2C_FIELD(arg0, s32 *, 0x64) = 1;
    func_020c4eb0();
    func_020c6abc(temp_r4);
}
