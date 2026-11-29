#include "m2c.h"

M2C_UNK func_0200ee40(s32, M2C_UNK, s32);           /* extern */
extern M2C_UNK data_ov115_020e9140[];

void func_ov115_020e24d8(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        func_0200ee40(0, -1, data_ov115_020e9140[0x218 + i]);
    }
}
