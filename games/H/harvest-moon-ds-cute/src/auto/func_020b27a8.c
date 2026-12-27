#include "m2c.h"

s32 func_020b24f4();                                /* extern */
s32 func_020b25d4(M2C_UNK);                         /* extern */
M2C_UNK func_020b26c8(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_0212d958(s32, s32, M2C_UNK);           /* extern */

void func_020b27a8(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020b24f4();
    temp_r0 = func_020b25d4(arg0);
    func_0212d958(temp_r0, temp_r5, 0x80);
    func_020b26c8(temp_r0 + 0x80, temp_r5 + 0x80, 0x180, arg0);
}
