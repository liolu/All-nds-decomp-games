#include "m2c.h"

M2C_UNK func_0201748c();                            /* extern */
M2C_UNK func_020174ac();                            /* extern */
M2C_UNK func_02017c48(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_0209971c(s32 *arg0) {
    s32 temp_r0;

    temp_r0 = *arg0;
    if ((temp_r0 != 4) && (temp_r0 != 5) && (temp_r0 != 6)) {
        func_020174ac();
        func_0201748c();
        func_02017c48(0x80001, 0x9C, 0, 0, 0x3F800000, 0, 1);
        func_02017c48(0x80001, 0x9D, 0, 0x80, 0x3F800000, 0, 1);
    }
}
