#include "m2c.h"

s32 func_020ca89c(M2C_UNK);                         /* extern */
s32 func_020ca97c();                                /* extern */
M2C_UNK func_020caa40(s32, s32, M2C_UNK, M2C_UNK);  /* extern */

void func_020cab60(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020ca97c();
    func_020caa40(temp_r4, func_020ca89c(arg0), 0x1000, arg0);
}
