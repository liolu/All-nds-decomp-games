/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020078d4();                            /* extern */
M2C_UNK func_020079a0();                    /* extern */
M2C_UNK func_02011c74();  /* extern */
s32 func_02011c84();                                /* extern */
s32 func_0201bb44();                                /* extern */
s32 func_0201bb58();                         /* extern */
void *func_0201bb6c();                       /* extern */
s32 func_ov000_021dcc00();     /* extern */

s32 func_02021624(M2C_UNK arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    if (func_0201bb44() != 1) {
        return 0;
    }
    temp_r0   = func_0201bb6c(arg0);
    temp_r0_2 = func_ov000_021dcc00(
        0, (s32) (M2C_FIELD(temp_r0, u8 *, 1) * ((M2C_FIELD(temp_r0, s16 *, 2) * M2C_FIELD(temp_r0, s16 *, 4)) << 6)) >> 1, 0);
    if (temp_r0_2 == 0) {
        return 0;
    }
    func_020079a0(func_0201bb58(arg0), temp_r0_2);
    func_020078d4();
    M2C_FIELD(temp_r0, s32 *, 8) = temp_r0_2;
    func_02011c74(func_02011c84(), 4, arg0, temp_r0_2);
    return 1;
}
