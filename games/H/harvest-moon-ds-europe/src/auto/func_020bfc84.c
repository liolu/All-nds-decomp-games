#include "m2c.h"

s32 func_020bf9c0(M2C_UNK);                         /* extern */
s32 func_020bfaa0();                                /* extern */
M2C_UNK func_020bfb64(s32, s32, M2C_UNK, M2C_UNK);  /* extern */

void func_020bfc84(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_020bfaa0();
    func_020bfb64(temp_r4, func_020bf9c0(arg0), 0x1000, arg0);
}
