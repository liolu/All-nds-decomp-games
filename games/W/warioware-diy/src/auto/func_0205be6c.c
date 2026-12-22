#include "m2c.h"

M2C_UNK func_0205065c();                            /* extern */
M2C_UNK func_020574bc();    /* extern */
M2C_UNK func_02057f68();                /* extern */
s32 func_0205bcec();                          /* extern */

void func_0205be6c(void *arg0) {
    s32 temp_r1;

    func_020574bc(arg0, 0, 0);
    func_0205065c();
    if (func_0205bcec(arg0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x120) = 1;
        M2C_FIELD(arg0, s32 *, 0x3C)  = 3;
        return;
    }
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    if ((temp_r1 == 1) && (M2C_FIELD(arg0, s32 *, 0x194) == 0)) {
        func_02057f68(M2C_FIELD(arg0, s32 *, 4), 1);
    } else if ((temp_r1 != 1) && (M2C_FIELD(arg0, s32 *, 0x194) != 0)) {
        func_02057f68(M2C_FIELD(arg0, s32 *, 4), 0);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    func_020574bc(arg0, 0, 0);
}
