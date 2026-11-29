#include "m2c.h"

M2C_UNK func_ov113_020dd84c(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov113_020dd8a8();                      /* extern */
M2C_UNK func_ov113_020dd8e8(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_ov113_020ddd04(M2C_UNK);                   /* extern */

void func_ov113_020ddef8(void) {
    func_ov113_020dd8a8();
    func_ov113_020dd8e8(0x80, 0x40, func_ov113_020ddd04(5) + 0x2C, 0);
    func_ov113_020dd8e8(0x80, 0x78, func_ov113_020ddd04(6) + 0x2A, 0);
    func_ov113_020dd8e8(0xD4, 0xA8, func_ov113_020ddd04(7) + 0x28, 0);
    func_ov113_020dd84c(0, 0x400);
}
