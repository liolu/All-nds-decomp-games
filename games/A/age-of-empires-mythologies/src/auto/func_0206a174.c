/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204a12c();                         /* extern */
M2C_UNK func_0204a1a8();                         /* extern */
s32 func_0204a36c();                             /* extern */

void func_0206a174(void *arg0) {
    if (func_0204a36c(M2C_FIELD(arg0, s32 *, 0x1C)) != 0) {
        func_0204a1a8(M2C_FIELD(arg0, s32 *, 0x1C));
        return;
    }
    M2C_FIELD(arg0, u32 *, 0x34) = (u32) (M2C_FIELD(arg0, u32 *, 0x34) + 1);
    func_0204a12c(M2C_FIELD(arg0, s32 *, 0x1C));
    if ((u32) M2C_FIELD(arg0, u32 *, 0x34) >= (u32) M2C_FIELD(arg0, u32 *, 0x24)) {
        M2C_FIELD(arg0, s32 *, 0x18) = 4;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 2;
}
