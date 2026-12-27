#include "m2c.h"

M2C_UNK func_02044ed0();                /* extern */
s32 func_0208055c(); /* extern */
s32 func_ov002_0219780c();                       /* extern */

void func_ov002_021980d0(void *arg0, u8 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x11) == arg1) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_02044ed0(temp_r0, 0);
    }
    M2C_FIELD(arg0, u8 *, 0x11) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = func_0208055c(func_ov002_0219780c(M2C_FIELD(arg0, s32 *, 4)), arg1 + 1, 0xB0, 0x10, 2, 4, 1);
}
