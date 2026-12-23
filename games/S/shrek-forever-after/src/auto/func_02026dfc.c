/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201b8b0();                      /* extern */

void func_02026dfc(void *arg0, s32 arg1, s32 arg2) {
    func_0201b8b0(M2C_FIELD(arg0, void **, 0xDC));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 0x94) = arg2;
}
