#include "m2c.h"

s32 func_020ca86c();                                /* extern */
s32 func_020ca94c(M2C_UNK);                         /* extern */
M2C_UNK func_020caa40(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_02144478(s32, s32, M2C_UNK);           /* extern */

void func_020cab20(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_020ca86c();
    temp_r0 = func_020ca94c(arg0);
    func_02144478(temp_r0, temp_r5, 0x80);
    func_020caa40(temp_r0 + 0x80, temp_r5 + 0x80, 0x180, arg0);
}
