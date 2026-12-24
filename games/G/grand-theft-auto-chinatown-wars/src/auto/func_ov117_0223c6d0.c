/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02053838();                        /* extern */
M2C_UNK func_0205df14();         /* extern */
M2C_UNK func_020602a0();               /* extern */
M2C_UNK func_0206637c();                   /* extern */

void func_ov117_0223c6d0(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    void *temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, void **, 4);
    if ((temp_r4 != 0) && (M2C_FIELD(temp_r4, s32 *, 0x5D8) == 0)) {
        (*(s32 *) sp0)           = 0xA000;
        M2C_FIELD(sp0, s32 *, 4) = 0;
        func_020602a0(temp_r4 + 0xA0, sp0);
        return;
    }
    temp_r5 = M2C_FIELD(temp_r4, s32 *, 0x598);
    if ((temp_r5 != 0) && (func_02053838(temp_r5, 8) == 0) && (temp_r5 != 0) && (M2C_FIELD(temp_r4, s32 *, 0x5E0) != 0xC) &&
        (M2C_FIELD(temp_r4, s32 *, 0x5BC) == 0)) {
        func_0205df14(sp8, 0x10, temp_r5);
        func_0206637c(sp8);
    }
}
