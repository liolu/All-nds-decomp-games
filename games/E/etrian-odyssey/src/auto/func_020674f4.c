#include "m2c.h"

M2C_UNK _ZN6Random5RandAEm(M2C_UNK);                /* extern */
M2C_UNK func_0203914c();                            /* extern */
M2C_UNK func_0205a664(M2C_UNK);                     /* extern */
s32 func_02061654();                                /* extern */
s32 func_020661cc();                                /* extern */
M2C_UNK func_02066cf4(s32);                         /* extern */
M2C_UNK func_02066d70(s32);                         /* extern */
M2C_UNK func_0206f678();                            /* extern */
M2C_UNK func_02072cf4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02072e3c(s32, s32);                    /* extern */
M2C_UNK func_0207e888();                            /* extern */
M2C_UNK func_02088e3c(M2C_UNK, s32, M2C_UNK);       /* extern */

s32 func_020674f4(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = func_020661cc();
    func_0206f678();
    _ZN6Random5RandAEm(0);
    func_0205a664(1);
    func_02066d70(temp_r4);
    func_02066cf4(temp_r4);
    func_02088e3c(3, 0xFFFF, 0);
    temp_r4_2 = func_02061654();
    func_0207e888();
    func_02072e3c(temp_r4_2 - 0xF, temp_r4_2 - 3);
    temp_r0 = temp_r4_2 + 5;
    func_02072cf4(temp_r0, temp_r0, 0);
    func_0203914c();
    return 1;
}
