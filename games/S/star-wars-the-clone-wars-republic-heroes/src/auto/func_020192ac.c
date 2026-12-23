/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020183b0();                    /* extern */
M2C_UNK func_02018538();                    /* extern */
M2C_UNK func_02019590();                      /* extern */
M2C_UNK func_020198d4();                      /* extern */
M2C_UNK func_02019ed4();                         /* extern */
M2C_UNK func_0206ab7c();                         /* extern */

void func_020192ac(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r0 != 0) {
        func_02018538(temp_r0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (temp_r0_2 != 0) {
        func_020183b0(temp_r0_2, 0);
    }
    temp_r5 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r5 != 0) {
        func_02019ed4(temp_r5);
        func_0206ab7c(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    func_020198d4(arg0);
    func_02019590(arg0);
}
