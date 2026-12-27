/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8ec0();                     /* extern */
M2C_UNK func_020f98cc();                      /* extern */
M2C_UNK func_020ff1bc();                      /* extern */
M2C_UNK func_020ff57c();                      /* extern */
M2C_UNK func_02133758();                            /* extern */
M2C_UNK func_02138404(); /* extern */
M2C_UNK func_02138ad8();                     /* extern */
M2C_UNK func_02139694();                     /* extern */
M2C_UNK func_021399a4();   /* extern */
M2C_UNK func_02139e74();                     /* extern */
extern M2C_UNK data_022eb328;

void func_02128738(void *arg0) {
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1F00;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFCFFFEF) | 0x200010;
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & 0xFFBFFF9F) | 0x40;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & 0x43) | 0x4008;
    *(u16 *) 0x0400000A = (*(u16 *) 0x0400000A & ~3) | 3;
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & 0x43) | 0x6290;
    *(u16 *) 0x04000008 = (*(u16 *) 0x04000008 & ~3) | 3;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & 0x43) | 0x4490;
    *(u16 *) 0x0400000C = (*(u16 *) 0x0400000C & ~3) | 1;
    if (M2C_FIELD(arg0, s32 *, 0x39C) == 0x30) {
        func_020f98cc(arg0 + 0x398);
    } else {
        func_020ff57c(arg0 + 0x398);
    }
    func_020ff1bc(arg0 + 0x398);
    func_02133758();
    func_02138404(&data_022eb328, 0x14, 0x14, 0x20, 0xC);
    func_02139e74(1);
    func_021399a4(0, 4, 1);
    func_02139694(1);
    func_02138ad8(1);
    func_020c8ec0(1);
}
