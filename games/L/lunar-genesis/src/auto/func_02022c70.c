/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_0207d318(M2C_UNK);                     /* extern */
M2C_UNK func_0207d348(M2C_UNK);                     /* extern */
M2C_UNK func_0207fbc4(M2C_UNK);                     /* extern */
M2C_UNK func_0207fcc4(M2C_UNK, s32);                /* extern */
extern M2C_UNK data_020a01dc;
extern M2C_UNK data_020a01e0;
extern s32 data_020b1548;

void func_02022c70(s32 arg0) {
    func_0207fbc4(3);
    func_0207fcc4(1, *((M2C_UNK *) ((s8 *) &data_020a01e0 + (arg0 * 8))));
    func_0207fcc4(2, *((M2C_UNK *) ((s8 *) &data_020a01dc + (arg0 * 8))));
    func_0207d318(1);
    func_0207d348(1);
    _Z24EnableSpecificInterruptsj(3);
    data_020b1548 = 0;
    if (arg0 != 2) {
        return;
    }
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0xE000) | 0x2000;
    *(u16 *) 0x04000048 = (*(u16 *) 0x04000048 & ~0x3F) | 0x1F;
    *(u16 *) 0x0400004A = (*(u16 *) 0x0400004A & ~0x3F) | 0x11;
    *(s16 *) 0x05000000 = 0;
}
