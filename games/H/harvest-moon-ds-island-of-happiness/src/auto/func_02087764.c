#include "m2c.h"

s32 func_0200195c();                        /* extern */
M2C_UNK func_02003390();                    /* extern */
M2C_UNK func_0203e580();             /* extern */
M2C_UNK func_0203ece4();                 /* extern */
extern s32 data_02107cac;

void func_02087764(s32 arg0, void *arg1, s32 arg2, s32 arg3, u16 arg4, u8 arg5) {
    M2C_FIELD(arg1, s32 *, 0xC)  = arg2;
    M2C_FIELD(arg1, s32 *, 0x10) = arg3;
    M2C_FIELD(arg1, u8 *, 0x1E)  = arg5;
    func_02003390(M2C_FIELD(arg1, s32 *, 0x50), func_0200195c(M2C_FIELD(arg1, s32 *, 0x4C), arg4));
    func_0203e580(arg1, 0x100);
    func_0203ece4(data_02107cac, arg1);
}
