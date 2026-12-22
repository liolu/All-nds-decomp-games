/* compiler: 2.0/base */
#include "m2c.h"

s32 func_02064f78(); /* extern */
M2C_UNK func_020654bc(); /* extern */
M2C_UNK func_02065568();                    /* extern */
s32 func_02065ad8();                         /* extern */
M2C_UNK func_0207e774();                      /* extern */

void func_0207e5f8(void *arg0, s32 arg1, s32 arg2) {
    func_020654bc(M2C_FIELD(arg0, s32 *, 8), 2, 0xA, 0x1E);
    func_020654bc(M2C_FIELD(arg0, s32 *, 8), 2, 0xB, 0x1E);
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    func_02065568(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x30));
    M2C_FIELD(arg0, s32 *, 0x2C) = func_02064f78(M2C_FIELD(arg0, s32 *, 8), 0xF0, 0x80, 0x55, func_02065ad8(0x15C), 1);
    func_0207e774(arg0);
}
