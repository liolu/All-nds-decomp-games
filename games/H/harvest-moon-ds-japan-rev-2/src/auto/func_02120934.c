/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c323c();                     /* extern */
M2C_UNK func_020f91d8();                         /* extern */
M2C_UNK func_020f958c();                         /* extern */
M2C_UNK func_0212a854();                            /* extern */
M2C_UNK func_0212f49c(); /* extern */
M2C_UNK func_0212fe98();                     /* extern */
M2C_UNK func_021301a8();   /* extern */
M2C_UNK func_021305e4();                     /* extern */
extern M2C_UNK data_022be514;

void func_02120934(s32 arg0) {
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x200010;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFBFFF9F) | 0x40;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & 0x43) | 0x4008;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & 0x43) | 0x6290;
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | 0x4490;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 1;
    func_020f958c(arg0 + 0x394);
    func_020f91d8(arg0 + 0x394);
    func_0212a854();
    func_0212f49c(&data_022be514, 0x14, 0x14, 0x20, 0xC);
    func_021305e4(1);
    func_021301a8(0, 4, 1);
    func_0212fe98(1);
    func_020c323c(1);
}
