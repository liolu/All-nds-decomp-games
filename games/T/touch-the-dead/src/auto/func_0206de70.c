/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206ddf8();            /* extern */

void func_0206de70(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_0206ddf8(arg0, arg1 | (arg2 << 0x18) | (arg3 << 0xF) | (arg4 << 6),
                  M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 8));
}
