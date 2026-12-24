/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_02071404(void *arg0, s32 arg1, s32 *arg2) {
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x7800 | (M2C_FIELD(arg0, u16 *, 0x16) & 0xFFFF87FF));
    func_01ff80c4((s32) (arg0 + 0xC), arg1);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) *arg2;
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) (0x21 | (M2C_FIELD(arg0, u16 *, 0x16) & ~0x3F));
    M2C_FIELD(arg0, s16 *, 0x10) = 0;
}
