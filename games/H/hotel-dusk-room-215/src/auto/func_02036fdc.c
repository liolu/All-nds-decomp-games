#include "m2c.h"

s32 func_020d84d0();                        /* extern */
M2C_UNK func_020d9110();                            /* extern */
s32 func_020d9184();                             /* extern */
s32 func_020d927c();                    /* extern */

void func_02036fdc(void *arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020d9184(M2C_FIELD(arg0, s32 *, 0x838));
    func_020d84d0(0x41000000, func_020d84d0(temp_r4, func_020d927c(arg1, M2C_FIELD(arg0, s32 *, 0x83C))));
    func_020d9110();
}
