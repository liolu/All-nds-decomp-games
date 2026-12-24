#include "m2c.h"

M2C_UNK func_0207b9c4();                      /* extern */
s32 func_0207fa38();                                /* extern */
M2C_UNK func_0208fe80();                      /* extern */

void func_0208b9b4(void *arg0, s8 arg1, s32 arg2, s32 arg3, s16 arg4, s16 arg5, s32 arg6, s32 arg7, u8 arg8) {
    s16 var_r4;

    var_r4 = 0x7FFF;
    if (func_0207fa38() == 1) {
        var_r4 = 0x7BDE;
    }
    if (arg0 == NULL) {
        return;
    }
    func_0207b9c4(arg0);
    M2C_FIELD(arg0, u16 *, 0x10) = 0xC000U;
    M2C_FIELD(arg0, s8 *, 0x22)  = arg1;
    M2C_FIELD(arg0, s16 *, 0x14) = arg4;
    M2C_FIELD(arg0, s16 *, 0x16) = arg5;
    M2C_FIELD(arg0, s16 *, 0x1E) = var_r4;
    M2C_FIELD(arg0, s8 *, 0x21)  = 0;
    M2C_FIELD(arg0, u8 *, 0x23)  = arg8;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (arg3 + (arg2 << 8));
    M2C_FIELD(arg0, s32 *, 4)    = arg6;
    M2C_FIELD(arg0, s32 *, 8)    = arg7;
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0x80;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0x80;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) (arg4 << 0xC);
    M2C_FIELD(arg0, s32 *, 0x48) = (s32) (arg5 << 0xC);
    M2C_FIELD(arg0, s16 *, 0x3C) = arg4;
    M2C_FIELD(arg0, s16 *, 0x3E) = arg5;
    M2C_FIELD(arg0, u8 *, 0x2E)  = arg8;
    if (arg8 == 0x1F) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) | 8);
    func_0208fe80(arg0);
}
