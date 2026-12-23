/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0203a05c();                 /* extern */

void func_020ec268(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4, u8 *arg5) {
    func_0203a05c(arg0, arg2);
    func_0203a05c(arg0 + 0xC, arg3);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) *arg4;
    M2C_FIELD(arg0, u8 *, 0x1C)  = (u8) *arg5;
}
