/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02062444();                      /* extern */
M2C_UNK func_02062454();                         /* extern */
M2C_UNK func_02062488();                            /* extern */

void func_02058928(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u16 *, 0x3C) != 0) {
        if (M2C_FIELD(arg0, u16 *, 0x38) == 1) {
            temp_r0 = M2C_FIELD(arg0, u16 *, 0x42);
            if (temp_r0 == 5) {
                M2C_FIELD(arg0, s16 *, 0x40) = 6;
                return;
            }
            if (temp_r0 == 6) {
                M2C_FIELD(arg0, s16 *, 0x40) = 7;
                return;
            }
            goto block_6;
        }
    block_6:
        func_02062444(arg0 + 0x5C);
        func_02062454(2);
        func_02062488();
        M2C_FIELD(arg0, s16 *, 0x40) = 8;
        M2C_FIELD(arg0, u16 *, 0x3A) = (u16) M2C_FIELD(arg0, u16 *, 0x3C);
        M2C_FIELD(arg0, u16 *, 0x3C) = 3U;
        M2C_FIELD(arg0, s16 *, 0x3E) = 2;
    }
}
