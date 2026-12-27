#include "m2c.h"

M2C_UNK func_0201acb0(); /* extern */
M2C_UNK func_0201ad04();                     /* extern */
s32 func_02089280();                                /* extern */
s32 func_020f6af8();                                /* extern */
extern u8 data_0216507c;

void func_02013968(void) {
    if (data_0216507c == 2) {
        func_0201ad04(0x1F);
        func_0201acb0((u8) (func_02089280() + 0x80), 0xE8, 0x10, 0x3FC);
    }
    if (data_0216507c != 1) {
        return;
    }
    func_0201ad04(0x1F);
    func_0201acb0((u8) (func_020f6af8() + 0x84), 0xE8, 0x10, 0x3FC);
}
