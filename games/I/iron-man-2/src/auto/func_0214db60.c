/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203feb8();              /* extern */

void func_0214db60(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    func_0203feb8(arg0 + 4, arg1 + 4);
    func_0203feb8(arg0 + 0x10, arg1 + 0x10);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) M2C_FIELD(arg1, s32 *, 0x1C);
    M2C_FIELD(arg0, u8 *, 0x20)  = (u8) M2C_FIELD(arg1, u8 *, 0x20);
}
