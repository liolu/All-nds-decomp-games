/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a6874(M2C_UNK, M2C_UNK, s32, M2C_UNK, s32); /* extern */
M2C_UNK func_020a68b8(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_020a69b8();                            /* extern */
M2C_UNK func_020a6b24();                            /* extern */
extern u8 data_020d5e60;

void func_0200aeb4(void) {
    if (data_020d5e60 != 0xFF) {
        func_020a6b24();
        data_020d5e60 = 0xFF;
    } else {
        func_020a69b8();
        func_020a6b24();
    }
    *(u16 *) 0x04000060 &= 0xFFFFCFFD;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 0x10;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 4;
    *(s16 *) 0x04000340 = 0;
    *(u16 *) 0x04000060 = (*(u16 *) 0x04000060 & ~0x3000) | 8;
    *(u16 *) 0x04000060 &= 0xCFDF;
    func_020a68b8(0, 0, 0, 0);
    func_020a6874(0, 0, 0x7FFF, 0x3F, 0);
    *(s32 *) 0x04000540 = 1;
}
