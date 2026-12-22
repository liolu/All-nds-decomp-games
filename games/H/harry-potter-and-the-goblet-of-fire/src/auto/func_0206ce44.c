/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202d2ec();                 /* extern */

void func_0206ce44(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp0;

    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    func_0202d2ec(arg0 + 0x2C, arg2);
    func_0202d2ec(arg0 + 0x38, arg3);
    M2C_FIELD(arg0, u8 *, 0x50) = (u8) M2C_FIELD(&sp0, u8 *, 0x10);
}
