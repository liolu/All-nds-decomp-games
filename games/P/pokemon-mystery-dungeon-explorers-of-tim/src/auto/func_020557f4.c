#include "m2c.h"

M2C_UNK func_02008318();                 /* extern */
M2C_UNK func_02008678();   /* extern */
M2C_UNK func_020086bc();                 /* extern */
M2C_UNK func_0200870c();         /* extern */
s32 func_0205515c();                                /* extern */
M2C_UNK func_02055170();                /* extern */
M2C_UNK func_0205555c();                /* extern */
void *func_020555d4();                           /* extern */
M2C_UNK func_020556c4();                    /* extern */
M2C_UNK func_0205576c();                    /* extern */
M2C_UNK func_0205579c();                         /* extern */
void *func_020557bc();                           /* extern */
s32 func_0205592c();                             /* extern */

s32 func_020557f4(void *arg0, s32 arg1) {
    s32 temp_r0_2;
    void *temp_r0;
    void *temp_r4;

    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s8 *, 0x3C) = 1;
    M2C_FIELD(arg0, s8 *, 0x3D) = 0;
    temp_r4                     = func_020557bc(M2C_FIELD(arg0, s16 *, 0));
    func_020086bc(arg0 + 0x2C, func_0205592c(arg1));
    func_0200870c(arg0 + 0x32, arg0 + 0x34, func_0205592c(arg1));
    func_02008318(arg0 + 0x28, func_0205592c(arg1));
    if (M2C_FIELD(temp_r4, s32 *, 8) != 0) {
        temp_r0                      = func_020555d4(arg1);
        M2C_FIELD(arg0, s16 *, 0x38) = (s16) M2C_FIELD(temp_r0, s32 *, 4);
        M2C_FIELD(arg0, s16 *, 0x3A) = (s16) M2C_FIELD(temp_r0, s32 *, 8);
        M2C_FIELD(temp_r0, s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 8) = 0;
        M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(temp_r4, s32 *, 8);
        M2C_FIELD(arg0, s32 *, 8)    = 0;
        if (func_0205515c() != 0) {
            func_02055170(0, arg1);
        } else {
            func_02008678(0, 1, 0);
            func_02008678(2, 1, 0);
            func_02055170(1, arg1);
        }
        func_0205576c(M2C_FIELD(arg0, s16 *, 0), arg1);
        func_0205555c(0, arg1);
    } else {
        M2C_FIELD(arg0, s32 *, 4) = 0;
        temp_r0_2                 = M2C_FIELD(temp_r4, s32 *, 0xC);
        M2C_FIELD(arg0, s32 *, 8) = temp_r0_2;
        func_020556c4(temp_r0_2, M2C_FIELD(arg0, s32 *, 0x10));
        func_0205579c(M2C_FIELD(arg0, s32 *, 8));
        func_0205555c(0, 2);
    }
    return 1;
}
