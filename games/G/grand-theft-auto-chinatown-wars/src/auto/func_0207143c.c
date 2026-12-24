/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_0207143c(void *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x7800 | (M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFF87FF));
    func_01ff80c4((s32) (arg0 + 0xC), arg1);
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg2, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg2, s32 *, 8);
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x2C | (M2C_FIELD(arg0, u16 *, 0x16) & ~0x3F));
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
}
