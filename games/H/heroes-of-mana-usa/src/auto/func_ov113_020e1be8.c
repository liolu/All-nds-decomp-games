#include "m2c.h"

M2C_UNK func_02010294(void *, void *, s32);        /* extern */
extern u16 data_ov113_020e4d4c[];

void func_ov113_020e1be8(s32 arg0) {
    s32 i;

    if (arg0 >= 7) {
        arg0 = 7;
    }
    for (i = 0; i < 4; i++) {
        func_02010294((u16 *) ((u8 *) data_ov113_020e4d4c + i * 0x100) + (arg0 << 4), (void *) (0x05000480 + i * 0x20), 0x20);
    }
}
