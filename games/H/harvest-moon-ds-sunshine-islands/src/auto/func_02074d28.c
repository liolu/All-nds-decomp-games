#include "m2c.h"

M2C_UNK func_0202b064();                    /* extern */
M2C_UNK func_0202b0ec();                         /* extern */
s32 func_0202b41c(); /* extern */
s32 func_02037058();                    /* extern */
M2C_UNK func_02074f0c(); /* extern */
extern M2C_UNK data_020c3750;

void *func_02074d28(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3750;
    func_02074f0c(arg0, 0, arg1, arg2);
    func_02074f0c(arg0, 1, arg1, arg3);
    func_02074f0c(arg0, 2, arg1, arg4);
    func_02074f0c(arg0, 3, arg1, arg5);
    temp_r8                   = func_02037058(arg1, arg2);
    temp_r7                   = func_02037058(arg1, arg3);
    temp_r6                   = func_02037058(arg1, arg4);
    M2C_FIELD(arg0, s32 *, 4) = func_0202b41c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC),
                                              M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x14), temp_r8, temp_r7,
                                              temp_r6, func_02037058(arg1, arg5), (s32) (s16) arg6, (s32) (s16) arg7);
    if (arg9 != -1) {
        func_0202b064(M2C_FIELD(arg0, s32 *, 4), (u16) arg9);
    }
    if (arg8 != -1) {
        func_0202b0ec(M2C_FIELD(arg0, s32 *, 4));
    }
    return arg0;
}
