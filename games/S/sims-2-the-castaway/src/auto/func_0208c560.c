#include "m2c.h"

s32 func_02085758(s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_0208d1f4(s32, s32);                    /* extern */
s32 func_020997e0(M2C_UNK);                         /* extern */
extern M2C_UNK func_0208bff0;
extern M2C_UNK func_0208c5d0;

void func_0208c560(void *arg0) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0)    = func_02085758(M2C_FIELD(arg0, s32 *, 0xC), 0x2C, 0, &func_0208bff0, 0);
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r0                      = func_020997e0(0x1C);
    if (temp_r0 != 0) {
        func_0208d1f4(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
    }
    M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
    M2C_FIELD(arg0, s32 *, 4)    = func_02085758(M2C_FIELD(arg0, s32 *, 8), 0x1C, 0, &func_0208c5d0, 0);
}
