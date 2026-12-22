/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007014();                            /* extern */

void func_0200f438(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = (arg1 * 0x30) + (arg0 + 4);
    if (M2C_FIELD(temp_r4, s32 *, 0x20) != 0) {
        func_02007014();
        M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x28) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x2C)  = 0;
}
