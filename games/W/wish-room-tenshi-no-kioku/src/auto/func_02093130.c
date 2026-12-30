#include "m2c.h"

M2C_UNK func_020930f8();                            /* extern */
M2C_UNK func_020d0710();                    /* extern */

void func_02093130(void *arg0, s8 arg1, s8 arg2, s32 arg3, s32 arg4, u16 arg5, u16 arg6) {
    func_020930f8();
    func_020d0710(arg0 + 8, arg3);
    func_020d0710(arg0 + 0x108, arg4);
    M2C_FIELD(arg0, s8 *, 0x208)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x209)  = arg2;
    M2C_FIELD(arg0, u16 *, 0x20A) = arg5;
    M2C_FIELD(arg0, u16 *, 0x212) = arg6;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
}
