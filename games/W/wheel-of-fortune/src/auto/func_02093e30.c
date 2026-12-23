/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200f0ac();                      /* extern */

void func_02093e30(void *arg0, s32 arg1, s32 arg2) {
    func_0200f0ac(M2C_FIELD(arg0, void **, 0xEC));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xEC), s32 *, 0x94) = arg2;
}
