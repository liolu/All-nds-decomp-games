/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011b80();                                /* extern */
M2C_UNK func_02011d10();     /* extern */
s32 func_02055d28();                   /* extern */
void *func_0206d314();                           /* extern */
void *func_0206d344();                              /* extern */

void *func_0206d260(s32 arg0, s32 arg1, s32 arg2) {
    void *temp_r0;
    void *temp_r0_2;

    temp_r0_2 = func_0206d344();
    if (temp_r0_2 != NULL) {
        M2C_FIELD(temp_r0_2, s32 *, 8) = (s32) (M2C_FIELD(temp_r0_2, s32 *, 8) + 1);
        return temp_r0_2;
    }
    temp_r0                      = func_0206d314(arg0);
    M2C_FIELD(temp_r0, s32 *, 8) = 1;
    M2C_FIELD(temp_r0, s32 *, 0) = arg1;
    M2C_FIELD(temp_r0, s32 *, 4) = func_02055d28(arg2, 0, 0);
    func_02011b48();
    func_02011d10(func_02011b80(), 0x1D, arg1, (u32) (M2C_FIELD(temp_r0, s32 *, 4) << 0x10) >> 0xD, arg2);
    return temp_r0;
}
