/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_020713d4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x7800 | (M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFF87FF));
    func_01ff80c4((s32) (arg0 + 0xC), arg1);
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x20 | (M2C_FIELD(arg0, u16 *, 0x16) & ~0x3F));
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
}
