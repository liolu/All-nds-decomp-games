/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02010fe8();                      /* extern */

void func_020ca7ec(void *arg0, s32 arg1, s32 arg2) {
    func_02010fe8(M2C_FIELD(arg0, void **, 0xF0));
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xF0), s32 *, 0x8C) = arg2;
}
