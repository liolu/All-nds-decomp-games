#include "m2c.h"

M2C_UNK func_0200f8d4(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_ov114_020e11e8[];

void func_ov114_020de198(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        func_0200f8d4(0, -1, data_ov114_020e11e8[0x14A + i]);
    }
}
