/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020336f0();               /* extern */

void func_0203c7d4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x65C) != 0) {
        func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 0x10, 0x4E);
        return;
    }
    func_020336f0(M2C_FIELD(arg0, s32 *, 0x608), 0x10, (((M2C_FIELD(arg0, s32 *, 0x664) * 2) + 0xD) * 8) - 2);
}
