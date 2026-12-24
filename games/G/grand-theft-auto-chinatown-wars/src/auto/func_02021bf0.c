/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff8178(); /* extern */
M2C_UNK func_01ff8578();         /* extern */
M2C_UNK func_01ff85d4();                /* extern */
M2C_UNK func_020019e4();              /* extern */
M2C_UNK func_02021cac();                      /* extern */
M2C_UNK func_02136dcc();        /* extern */

void func_02021bf0(void *arg0, s32 arg1) {
    s32 sp6C[3];
    s32 sp4C[8];
    s32 sp40[3];
    s32 sp20[8];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp4[1];
    s32 sp0[1];
    s16 temp_r0_2;
    s32 *var_r1;
    void *temp_r0;

    temp_r0                   = arg0 + 0x1C;
    (*(s32 *) sp6C)           = (s32) M2C_FIELD(arg0, s16 *, 0x1C);
    M2C_FIELD(sp6C, s32 *, 4) = (s32) M2C_FIELD(temp_r0, s16 *, 2);
    temp_r0_2                 = M2C_FIELD(temp_r0, s16 *, 4);
    var_r1                    = sp4;
    M2C_FIELD(sp6C, s32 *, 8) = (s32) temp_r0_2;
    (*(s32 *) sp4)            = (s32) temp_r0_2;
    if ((s32) temp_r0_2 <= 0) {
        (*(s32 *) sp0) = 0 - temp_r0_2;
        var_r1         = sp0;
    }
    if ((s32) *var_r1 < 0xFAE) {
        M2C_FIELD(arg0, s8 *, 0x5B) = 1;
        func_02136dcc(arg0 + 0x1C, sp4C);
        (*(s32 *) sp14)           = 0;
        M2C_FIELD(sp14, s32 *, 4) = 0;
        M2C_FIELD(sp14, s32 *, 8) = 0x1000;
        func_01ff8578(sp40, sp14, sp6C);
        func_01ff85d4(sp40, sp40);
        func_01ff8578(sp8, sp6C, sp40);
        M2C_FIELD(sp4C, s16 *, 0xC)  = (s16) (*(s32 *) sp8);
        M2C_FIELD(sp4C, s16 *, 0xE)  = (s16) M2C_FIELD(sp8, s32 *, 4);
        M2C_FIELD(sp4C, s16 *, 0x10) = (s16) M2C_FIELD(sp8, s32 *, 8);
        M2C_FIELD(sp4C, s16 *, 0)    = (s16) (*(s32 *) sp6C);
        M2C_FIELD(sp4C, s16 *, 2)    = (s16) M2C_FIELD(sp6C, s32 *, 4);
        M2C_FIELD(sp4C, s16 *, 4)    = (s16) M2C_FIELD(sp6C, s32 *, 8);
        M2C_FIELD(sp4C, s16 *, 6)    = (s16) (*(s32 *) sp40);
        M2C_FIELD(sp4C, s16 *, 8)    = (s16) M2C_FIELD(sp40, s32 *, 4);
        M2C_FIELD(sp4C, s16 *, 0xA)  = (s16) M2C_FIELD(sp40, s32 *, 8);
        func_020019e4(sp20, arg1);
        func_01ff8178(sp4C, sp20, sp4C);
        func_02136dcc(sp4C, arg0 + 0x1C);
        func_02021cac(arg0);
    }
}
