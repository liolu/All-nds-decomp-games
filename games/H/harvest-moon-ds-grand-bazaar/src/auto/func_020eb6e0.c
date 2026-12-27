#include "m2c.h"

u8 func_020bbdb0();                         /* extern */
M2C_UNK func_020c479c();                         /* extern */
s32 func_020c47cc();                         /* extern */
M2C_UNK func_020c6ee4();                            /* extern */

void func_020eb6e0(void *arg0, s32 arg1) {
    s32 temp_r6;
    u8 temp_r0;

    temp_r6 = func_020c47cc(1);
    temp_r0 = func_020bbdb0(M2C_FIELD(arg0, u8 *, 3) + 1, M2C_FIELD(arg0, u16 *, 0));
    if (temp_r0 == M2C_FIELD(arg0, u8 *, 2)) {
        func_020c6ee4();
    }
    M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 3) * 4)), s32 *, 4) = arg1;
    M2C_FIELD(arg0, u8 *, 3)                                     = temp_r0;
    func_020c479c(temp_r6);
}
