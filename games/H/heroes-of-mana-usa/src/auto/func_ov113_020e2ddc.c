#include "m2c.h"

M2C_UNK func_ov113_020e2730(M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_ov113_020e278c();                      /* extern */
M2C_UNK func_ov113_020e27cc(M2C_UNK, M2C_UNK, s32, M2C_UNK); /* extern */
s32 func_ov113_020e2be8(M2C_UNK);                   /* extern */

void func_ov113_020e2ddc(void) {
    func_ov113_020e278c();
    func_ov113_020e27cc(0x80, 0x40, func_ov113_020e2be8(5) + 0x2C, 0);
    func_ov113_020e27cc(0x80, 0x78, func_ov113_020e2be8(6) + 0x2A, 0);
    func_ov113_020e27cc(0xD4, 0xA8, func_ov113_020e2be8(7) + 0x28, 0);
    func_ov113_020e2730(0, 0x400);
}
