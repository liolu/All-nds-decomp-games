/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                 /* extern */

void func_0201de18(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 1;
    M2C_FIELD(arg0, s32 *, 0x44)  = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x34)  = 1;
    func_02001cb8(arg0 + 0x20, M2C_FIELD(arg0, s32 *, 0x44));
    M2C_FIELD(arg0, s32 *, 0x190) = 0;
    M2C_FIELD(arg0, s32 *, 0x18C) = 0;
    M2C_FIELD(arg0, s32 *, 4)     = 1;
    M2C_FIELD(arg0, s16 *, 0x1B4) = 0;
}
