/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();              /* extern */
M2C_UNK func_02001ff8();              /* extern */

void *func_ov087_0222637c(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_02001ff8(arg0 + 8, arg1 + 8);
    func_02001968(arg0 + 0x14, arg1 + 0x14);
    M2C_FIELD(arg0, u8 *, 0x18)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    return arg0;
}
