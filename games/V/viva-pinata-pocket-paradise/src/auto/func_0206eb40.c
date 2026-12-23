/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022994();                 /* extern */

void func_0206eb40(s32 arg0, void *arg1, s32 arg2) {
    func_02022994(arg1, arg2);
    if (arg2 != 0) {
        M2C_FIELD(arg1, u8 *, 0x141) = (u8) (3 | (M2C_FIELD(arg1, u8 *, 0x141) & ~3));
        return;
    }
    M2C_FIELD(arg1, u8 *, 0x141) = (u8) (M2C_FIELD(arg1, u8 *, 0x141) & ~3);
}
