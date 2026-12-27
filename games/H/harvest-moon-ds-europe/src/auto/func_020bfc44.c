#include "m2c.h"

s32 func_020bf990();                                /* extern */
s32 func_020bfa70(M2C_UNK);                         /* extern */
M2C_UNK func_020bfb64(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_02139ea8(s32, s32, M2C_UNK);           /* extern */

void func_020bfc44(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020bf990();
    temp_r0 = func_020bfa70(arg0);
    func_02139ea8(temp_r0, temp_r5, 0x80);
    func_020bfb64(temp_r0 + 0x80, temp_r5 + 0x80, 0x180, arg0);
}
