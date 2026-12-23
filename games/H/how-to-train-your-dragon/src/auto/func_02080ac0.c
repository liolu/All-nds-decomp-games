/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02021edc();                    /* extern */
M2C_UNK func_02022064();                    /* extern */
s32 func_02080b20();                          /* extern */
M2C_UNK func_02080b24();                 /* extern */
s32 func_02080b50();                                /* extern */
M2C_UNK func_02080b54();                 /* extern */

void func_02080ac0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if ((func_02080b50() != 0) && (func_02080b20(arg0) > 0)) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x10) + 1;
        M2C_FIELD(arg0, s32 *, 0x10) = temp_r0;
        if (temp_r0 >= 0x1E) {
            M2C_FIELD(arg0, s32 *, 0x10) = 0;
            func_02080b24(arg0, func_02080b20(arg0) - 1);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0);
            if (temp_r0_2 != 0) {
                func_02021edc(temp_r0_2, M2C_FIELD(arg0, s32 *, 8));
            }
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 4);
            if (temp_r0_3 != 0) {
                func_02022064(temp_r0_3, M2C_FIELD(arg0, s32 *, 8));
            }
            if (func_02080b20(arg0) == 0) {
                func_02080b54(arg0, 0);
            }
        }
    }
}
