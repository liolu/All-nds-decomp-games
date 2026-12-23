/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020132fc();                                /* extern */
M2C_UNK func_02043868();     /* extern */
M2C_UNK func_02043928();                         /* extern */
s32 func_02083010();                        /* extern */
M2C_UNK func_02083040();                         /* extern */
extern M2C_UNK data_020c3948;

void func_02043534(void) {
    s32 temp_r0;
    s32 temp_r4;

    if ((func_020132fc() != 0) ||
        ((M2C_FIELD(&data_020c3948, void **, 0xC) != NULL) &&
         ((s32) M2C_FIELD(M2C_FIELD(&data_020c3948, void **, 0xC), s32 *, 0x24) > 0)) ||
        (M2C_FIELD(&data_020c3948, u8 *, 1) != 0)) {
        temp_r4 = M2C_FIELD(&data_020c3948, s32 *, 0x40);
        if (temp_r4 != 0) {
            if (temp_r4 != 0) {
                func_02043928(temp_r4);
                func_02083040(temp_r4);
            }
            M2C_FIELD(&data_020c3948, s32 *, 0x40) = 0;
        }
    } else if ((M2C_FIELD(&data_020c3948, s32 *, 0x40) == 0) && (M2C_FIELD(&data_020c3948, s32 *, 0x1C) != 0)) {
        temp_r0 = func_02083010(0x50, 0x3C);
        if (temp_r0 != 0) {
            func_02043868(temp_r0, 9, 0xEF, 0xAF, 0);
        }
    }
}
