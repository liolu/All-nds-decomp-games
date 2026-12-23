/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02043868();     /* extern */
s32 func_02083010();                        /* extern */
extern s8 data_020b091c;
extern s32 data_020c2e34;
extern M2C_UNK data_020c3948;

void func_020434ac(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    if (data_020c2e34 == 0x14) {
        temp_r0 = func_02083010(0x50, 0x3C);
        if (temp_r0 != 0) {
            func_02043868(temp_r0, 0x3A, 0xF1, 0xF, 1);
        }
    } else {
        temp_r0_2 = func_02083010(0x50, 0x3C);
        if (temp_r0_2 != 0) {
            func_02043868(temp_r0_2, 0x38, 0xF1, 0xF, 1);
        }
    }
    temp_r0_3 = func_02083010(0x50, 0x3C);
    if (temp_r0_3 != 0) {
        func_02043868(temp_r0_3, 0x39, 0xF, 0xF, 1);
    }
    M2C_FIELD(&data_020c3948, s8 *, 1) = 1;
    data_020b091c                      = 1;
}
