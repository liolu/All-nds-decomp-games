/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02013d4c();               /* extern */
s32 func_02013dc4();                                /* extern */
M2C_UNK func_02014374();                    /* extern */
M2C_UNK func_020ccd58();                      /* extern */

void func_020c96dc(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if ((M2C_FIELD(arg0, s32 *, 0x18) != 0) && (func_02013dc4() != 0)) {
        func_02013d4c(M2C_FIELD(arg0, s32 *, 0x18), 0, 0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r0 != 0) {
            func_02014374(temp_r0, 0);
        }
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r0_2 != 0) {
            func_02014374(temp_r0_2, 0);
        }
        temp_r0_3 = M2C_FIELD(arg0, s32 *, 0x28);
        if (temp_r0_3 != 0) {
            func_02014374(temp_r0_3, 0);
        }
        temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x2C);
        if (temp_r0_4 != 0) {
            func_02014374(temp_r0_4, 0);
        }
    }
    func_02014374(M2C_FIELD(arg0, s32 *, 0x18), 0);
    func_020ccd58(arg0);
}
