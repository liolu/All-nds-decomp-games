/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ab448();                 /* extern */

void func_020ab160(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, void *arg6, s32 arg7) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) *arg3;
    M2C_FIELD(arg0, s32 *, 8)    = (s32) *arg4;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) *arg5;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg6, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg6, s32 *, 4);
    func_020ab448(arg0 + 0x18, arg7);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) *arg1;
}
