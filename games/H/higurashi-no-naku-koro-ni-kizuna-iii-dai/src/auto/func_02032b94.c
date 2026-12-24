#include "m2c.h"

M2C_UNK func_020066d4();    /* extern */

void func_02032b94(void *arg0, void *arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4, u8 arg5, u8 arg6) {
    M2C_FIELD(arg0, void **, 0x38) = arg1;
    func_020066d4(arg2, arg1, 0x20);
    func_020066d4(arg3, M2C_FIELD(arg0, void **, 0x38) + 0x20, 0x20);
    M2C_FIELD(arg0, s16 *, 0x14)                           = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u8 *, 0x41)  = arg4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), u8 *, 0x40)  = arg5;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x38), s16 *, 0x42) = (s16) arg6;
    M2C_FIELD(arg0, s8 *, 0x11)                            = 4;
    M2C_FIELD(arg0, u8 *, 0x3C)                            = (u8) (M2C_FIELD(arg0, u8 *, 0x3C) & ~1);
}
