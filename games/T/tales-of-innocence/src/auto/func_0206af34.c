/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011ba4();                                /* extern */
M2C_UNK func_02027074();       /* extern */
s8 func_020271e4();                                 /* extern */
M2C_UNK func_02046a4c();            /* extern */
void *func_0206c3fc();                           /* extern */
M2C_UNK func_0206c410();                      /* extern */

s32 func_0206af34(void *arg0, s16 arg1, s32 arg2, u16 arg3) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x33C) != 0) {
        temp_r0 = func_0206c3fc(0x80);
        if (temp_r0 != NULL) {
            M2C_FIELD(temp_r0, s16 *, 0) = 0;
            M2C_FIELD(temp_r0, s8 *, 2)  = 0;
            M2C_FIELD(temp_r0, s8 *, 3)  = 0;
        }
        M2C_FIELD(temp_r0, s16 *, 0) = 0xA;
        func_02011b48();
        func_02011ba4();
        M2C_FIELD(temp_r0, s8 *, 2)  = func_020271e4();
        M2C_FIELD(temp_r0, s8 *, 3)  = 0;
        M2C_FIELD(temp_r0, s16 *, 4) = arg1;
        M2C_FIELD(temp_r0, u16 *, 6) = arg3;
        if (arg2 != 0) {
            func_02046a4c(arg2, temp_r0 + 8, M2C_FIELD(temp_r0, u16 *, 6));
        }
        func_02011b48();
        func_02027074(func_02011ba4(), 0, temp_r0, 0x80);
        func_0206c410(temp_r0);
    }
    return -1;
}
