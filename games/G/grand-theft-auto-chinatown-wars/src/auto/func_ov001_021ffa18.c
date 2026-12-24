/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02136ce8();
s32 func_02136ea8();
s32 func_ov001_021ffa18(s32 arg0, s32 arg1) {
    func_02136ce8(0, arg1 + 0xC, 0x20);
    M2C_FIELD(arg1, u16 *, 0xA) = (u16) * (M2C_UNK *) arg0;
    return func_02136ea8(arg0 + 4, arg1 + 0xC, (s32) M2C_FIELD(arg1, u16 *, 0xA));
}
