/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();            /* extern */

void func_02034670(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = arg3;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s32 *, 0xD0) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = (s32) M2C_FIELD(arg0, s32 *, 0xD0);
    M2C_FIELD(arg0, s32 *, 0xD4) = arg1;
    M2C_FIELD(arg0, s32 *, 0xD8) = arg2;
    M2C_FIELD(arg0, s32 *, 0xDC) = -1;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) M2C_FIELD(arg0, s32 *, 0xE4);
    func_0204678c(0, arg0 + 4, 0x60);
    func_0204678c(0, arg0 + 0x64, 0x60);
}
