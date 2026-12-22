/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_02024000();                /* extern */
M2C_UNK func_020f8c10();                    /* extern */
M2C_UNK func_ov005_0233a2e4();      /* extern */
extern M2C_UNK data_02185abc;

void func_020dc588(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6) {
    void *temp_r0;

    func_ov005_0233a2e4(0x2C, 0);
    temp_r0                         = func_02024000(&data_02185abc, arg6);
    M2C_FIELD(temp_r0, s32 *, 0x54) = arg0;
    M2C_FIELD(temp_r0, s32 *, 0x58) = arg1;
    M2C_FIELD(temp_r0, s16 *, 0x64) = arg2;
    M2C_FIELD(temp_r0, s16 *, 0x66) = arg3;
    M2C_FIELD(temp_r0, s16 *, 0x68) = (s16) arg5;
    M2C_FIELD(temp_r0, s16 *, 0x6A) = (s16) arg4;
    M2C_FIELD(temp_r0, s32 *, 0x5C) = 0;
    func_020f8c10((s16) (arg0 + 1), (s16) (arg1 + 1));
}
