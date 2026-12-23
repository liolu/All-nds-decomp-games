/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
s32 func_02011ba4();                                /* extern */
M2C_UNK func_02018d28();                    /* extern */
s32 func_02027074();           /* extern */
s32 func_020271ec();                                /* extern */
u32 func_02027200();                                /* extern */
M2C_UNK func_02046a4c();            /* extern */
s32 func_0206aba0();                          /* extern */
void *func_0206c3fc();                           /* extern */
M2C_UNK func_0206c410();                      /* extern */

s32 func_0206b108(void *arg0, s32 arg1, s32 arg2, u16 arg3) {
    s32 sp4;
    s32 sp0;
    u16 temp_r4;
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    sp4                          = 1;
    sp0                          = arg1;
    temp_r0                      = func_0206c3fc(0x200);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0) = 0;
        M2C_FIELD(temp_r0, s8 *, 2)  = 0;
        M2C_FIELD(temp_r0, s8 *, 3)  = 0;
    }
    M2C_FIELD(temp_r0, s16 *, 0) = 4;
    M2C_FIELD(temp_r0, s8 *, 3)  = 0;
    M2C_FIELD(temp_r0, s16 *, 4) = (s16) sp0;
    M2C_FIELD(temp_r0, u16 *, 6) = arg3;
    if (arg2 != 0) {
        func_02046a4c(arg2, temp_r0 + 8, M2C_FIELD(temp_r0, u16 *, 6));
        func_02018d28(arg2, M2C_FIELD(temp_r0, u16 *, 6));
    }
    M2C_FIELD(arg0, u16 *, 8) = 1U;
loop_5:
    func_02011b48();
    func_02011ba4();
    temp_r4 = func_020271ec() & M2C_FIELD(arg0, u16 *, 8);
    func_02011b48();
    func_02011ba4();
    if (temp_r4 != func_020271ec()) {
        func_02011b48();
        func_02027074(func_02011ba4(), 0, temp_r0, 0x200);
        if (func_0206aba0(arg0) != 0) {
            sp4 = 0;
        } else {
            goto loop_5;
        }
    }
    func_0206c410(temp_r0);
    if (sp4 != 0) {
        func_0206aba0(arg0);
        temp_r0_2 = func_0206c3fc(8);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(temp_r0_2, s16 *, 0) = 0;
            M2C_FIELD(temp_r0_2, s8 *, 2)  = 0;
            M2C_FIELD(temp_r0_2, s8 *, 3)  = 0;
        }
        M2C_FIELD(temp_r0_2, s16 *, 0) = 6;
        M2C_FIELD(temp_r0_2, s8 *, 3)  = 0;
        M2C_FIELD(temp_r0_2, s32 *, 4) = sp0;
        func_02011b48();
        if (func_02027074(func_02011ba4(), 0, temp_r0_2, 8) != 0) {
        loop_13:
            func_02011b48();
            func_02011ba4();
            if (func_02027200() <= 1U) {
                sp4 = 0;
            } else {
                func_0206aba0(arg0);
                func_02011b48();
                if (func_02027074(func_02011ba4(), 0, temp_r0_2, 8) != 0) {
                    goto loop_13;
                }
            }
        }
        func_0206c410(temp_r0_2);
        func_0206aba0(arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 1;
    return sp4;
}
