#include "m2c.h"

M2C_UNK func_0206bc80();                            /* extern */
M2C_UNK func_0206f5cc();                            /* extern */
M2C_UNK func_0206f5f4();                            /* extern */
M2C_UNK func_0206ffbc(s32, M2C_UNK);                /* extern */
M2C_UNK func_0206fffc();                            /* extern */

void func_0202758c(void *arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x640);
    if (temp_r0 == 0) {
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x14);
    switch (temp_r1) {                              /* irregular */
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
                func_0206bc80();
                func_0206f5cc();
            } else {
                func_0206bc80();
                func_0206f5f4();
            }
            break;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            func_0206ffbc(temp_r0, var_r1);
            break;
        default:
            func_0206fffc();
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
}
