#include "m2c.h"

s32 func_020b2524(M2C_UNK);                         /* extern */
s32 func_020b2604();                                /* extern */
M2C_UNK func_020b26c8(s32, s32, M2C_UNK, M2C_UNK);  /* extern */

void func_020b27e8(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020b2604();
    func_020b26c8(temp_r4, func_020b2524(arg0), 0x1000, arg0);
}
