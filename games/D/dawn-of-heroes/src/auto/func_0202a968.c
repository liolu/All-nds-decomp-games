/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001cb8();                 /* extern */
s32 func_02008394();                   /* extern */

void func_0202a968(void *arg0, s32 arg1) {
    func_02001cb8(arg0 + 0x50, func_02008394(0, (M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s16 *, 0x22) * 8) - 0x100, arg1));
    M2C_FIELD(arg0, s32 *, 4) = 1;
}
