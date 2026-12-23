/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02093784();                        /* extern */
M2C_UNK func_02093868();                            /* extern */
s32 func_02094fc8();                                /* extern */
M2C_UNK func_02094fdc();                         /* extern */

void func_02093cb4(void *arg0) {
    s32 temp_r0;
    s32 temp_r7;
    void *temp_r0_2;

    temp_r7 = func_02094fc8();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        if (temp_r0 != 0) {
            do {
                temp_r0_2                         = func_02093784(arg0);
                M2C_FIELD(temp_r0_2, s32 *, 0x64) = 1;
                M2C_FIELD(temp_r0_2, s32 *, 0x78) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x80) = 0;
                M2C_FIELD(temp_r0_2, s32 *, 0x7C) = (s32) M2C_FIELD(temp_r0_2, s32 *, 0x80);
            } while (M2C_FIELD(arg0, s32 *, 0) != 0);
        }
        M2C_FIELD(arg0, s32 *, 4) = 0;
        M2C_FIELD(arg0, s32 *, 0) = 0;
        func_02093868();
    }
    func_02094fdc(temp_r7);
}
