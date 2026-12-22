/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202f80c();              /* extern */

void *func_0207a214(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0)    = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4)    = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)    = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    func_0202f80c(arg0 + 0x14, arg1 + 0x14);
    func_0202f80c(arg0 + 0x20, arg1 + 0x20);
    M2C_FIELD(arg0, u8 *, 0x2C)  = (u8) M2C_FIELD(arg1, u8 *, 0x2C);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 0x30);
    return arg0;
}
