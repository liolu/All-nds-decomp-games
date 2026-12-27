/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c453c();                     /* extern */
M2C_UNK func_020faad8();                         /* extern */
M2C_UNK func_020fae8c();                         /* extern */
M2C_UNK func_0212c538();                            /* extern */
M2C_UNK func_02131204(); /* extern */
M2C_UNK func_02131c00();                     /* extern */
M2C_UNK func_02131f10();   /* extern */
M2C_UNK func_0213234c();                     /* extern */
extern M2C_UNK data_022c0114;

void func_021225dc(s32 arg0) {
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x200010;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFBFFF9F) | 0x40;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & 0x43) | 0x4008;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & 0x43) | 0x6290;
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | 0x4490;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 1;
    func_020fae8c(arg0 + 0x394);
    func_020faad8(arg0 + 0x394);
    func_0212c538();
    func_02131204(&data_022c0114, 0x14, 0x14, 0x20, 0xC);
    func_0213234c(1);
    func_02131f10(0, 4, 1);
    func_02131c00(1);
    func_020c453c(1);
}
