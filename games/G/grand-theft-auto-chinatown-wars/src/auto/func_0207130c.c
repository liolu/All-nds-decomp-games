/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                    /* extern */

void func_0207130c(void *arg0) {
    func_01ff80c4(arg0 + 0xC, 0);
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (M2C_FIELD(arg0, u16 *, 0x16) & ~0x3F);
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFFFE3F);
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (-0x201 & M2C_FIELD(arg0, u16 *, 0x16));
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x7800 | (M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFF87FF));
}
