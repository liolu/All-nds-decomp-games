#include "m2c.h"

M2C_UNK func_02078ce8(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02096a14(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void func_02096c50(void) {
    u8 sp8[64];

    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 8;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 0x10;
    func_02078ce8(0x7DEF, 1, 0x7FFF, 0x3F, 1);
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_02096a14(sp8, 0x6C3, 0xE80, 0x1555, 0x333, 0xC8000);
}
