/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffe964();                /* extern */
M2C_UNK func_0207d1b8();                         /* extern */

void func_0207d234(void *arg0, void *arg1, s32 arg2, s32 arg3) {
    func_0207d1b8(M2C_FIELD(arg0, u16 *, 0x12));
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, u16 *, 0x10) * 0x10);
    M2C_FIELD(arg1, s32 *, 0x1C) = (s32) (func_01ffe964(arg0, arg2, arg3) * 0x10);
}
