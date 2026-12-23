#include "m2c.h"

M2C_UNK func_02003078(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020030e4(M2C_UNK *);                   /* extern */
M2C_UNK func_020030fc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_020582a8(M2C_UNK *);                   /* extern */

void func_02061480(void) {
    u8 sp4[64];

    *(u16 *) 0x04000060 &= 0xCFFB;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 8;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 0x10;
    *(u16 *) 0x04000060 &= 0xCFDF;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & 0xFFFFCFFD) | 2;
    func_020582a8(sp4);
    func_020030e4(sp4);
    func_02003078(0, 0, 0, 0);
    func_020030fc(0, 0, 0x7FFF, 0x3F, 1);
    M2C_FIELD((void *) 0x04000580, s32 *, 0)     = 0xBFFF0000;
    M2C_FIELD((void *) 0x04000580, s32 *, -0x40) = 0;
}
