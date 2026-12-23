/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02092bfc();               /* extern */
M2C_UNK func_020943b8();                    /* extern */

void func_020387d0(void *arg0, s32 arg1, s16 arg2, u16 arg3) {
    M2C_FIELD(arg0, s16 *, 4) = arg2;
    M2C_FIELD(arg0, u16 *, 6) = arg3;
    func_02092bfc(arg1, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u16 *, 6) * 2);
    func_020943b8(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u16 *, 6) * 2);
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
}
