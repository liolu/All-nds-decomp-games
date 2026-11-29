#include "m2c.h"

M2C_UNK func_02010e68(void *, void *, s32);        /* extern */
extern u16 data_ov113_020dfd6c[];

void func_ov113_020dcd04(s32 arg0) {
    s32 i;

    if (arg0 >= 7) {
        arg0 = 7;
    }
    for (i = 0; i < 4; i++) {
        func_02010e68((u16 *) ((u8 *) data_ov113_020dfd6c + i * 0x100) + (arg0 << 4), (void *) (0x05000480 + i * 0x20), 0x20);
    }
}
