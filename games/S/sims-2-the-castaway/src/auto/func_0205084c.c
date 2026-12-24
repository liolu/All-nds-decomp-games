/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

s32 func_02093a3c(s32, s32);                        /* extern */
M2C_UNK func_02093bdc(s32, s32);                    /* extern */
s32 func_02093e3c(s32, M2C_UNK);                    /* extern */
void *func_020a1884();                              /* extern */
M2C_UNK func_020a6920();                            /* extern */

void func_0205084c(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_020a6920();
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 0) {
        return;
    }
    func_02093bdc(M2C_FIELD(func_020a1884(), s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x3C));
    temp_r4                      = M2C_FIELD(func_020a1884(), s32 *, 0x14);
    temp_r5                      = M2C_FIELD(func_020a1884(), s32 *, 0x14);
    M2C_FIELD(arg0, s32 *, 0x3C) = func_02093a3c(temp_r5, func_02093e3c(temp_r4, arg1));
}
