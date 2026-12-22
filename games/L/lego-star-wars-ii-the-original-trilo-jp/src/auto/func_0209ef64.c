/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02059db0();                         /* extern */
s32 func_0205d82c();                                /* extern */
M2C_UNK func_020c6414();                    /* extern */

void func_0209ef64(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r4 != 0) {
        func_020c6414(func_0205d82c(), temp_r4);
        func_02059db0(M2C_FIELD(arg0, u16 *, 4));
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    M2C_FIELD(arg0, u16 *, 6) = (u16) (M2C_FIELD(arg0, u16 *, 6) & ~1);
}
