/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011ba4();                                /* extern */
M2C_UNK func_02018d28();                    /* extern */
M2C_UNK func_02027074();       /* extern */
s32 func_020271ec();                                /* extern */
M2C_UNK func_02046a4c();            /* extern */
s32 func_0206aba0();                          /* extern */
void *func_0206c3fc();                           /* extern */
M2C_UNK func_0206c410();                      /* extern */

s32 func_0206b238(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp4;
    s32 sp0;
    u16 temp_r4;
    void *temp_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, u16 *, 0xA)  = 1U;
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
    sp4                          = 1;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + 1);
    sp0                          = arg3;
    temp_r0                      = func_0206c3fc(0x100);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0) = 0;
        M2C_FIELD(temp_r0, s8 *, 2)  = 0;
        M2C_FIELD(temp_r0, s8 *, 3)  = 0;
    }
    M2C_FIELD(temp_r0, s16 *, 0) = 7;
    M2C_FIELD(temp_r0, s8 *, 3)  = 0;
    M2C_FIELD(temp_r0, s16 *, 4) = (s16) arg1;
    M2C_FIELD(temp_r0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(temp_r0, u16 *, 6) = (u16) sp0;
    if (arg2 != 0) {
        func_02046a4c(arg2, temp_r0 + 0xC, M2C_FIELD(temp_r0, u16 *, 6));
        func_02018d28(arg2, M2C_FIELD(temp_r0, u16 *, 6));
    }
    M2C_FIELD(arg0, u16 *, 0xA) = 1U;
loop_5:
    func_02011b48();
    func_02011ba4();
    temp_r4 = func_020271ec() & M2C_FIELD(arg0, u16 *, 0xA);
    func_02011b48();
    func_02011ba4();
    if (temp_r4 != func_020271ec()) {
        func_02011b48();
        func_02027074(func_02011ba4(), 0, temp_r0, 0x100);
        if (func_0206aba0(arg0) != 0) {
            sp4 = 0;
        } else {
            goto loop_5;
        }
    }
    func_0206c410(temp_r0);
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    return sp4;
}
