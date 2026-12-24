#include "m2c.h"

M2C_UNK func_02068ae4(void *);                      /* extern */
M2C_UNK func_02069178(void *, s32, M2C_UNK, s32);   /* extern */
M2C_UNK func_0208c678(s32, M2C_UNK);                /* extern */

void func_02058838(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6, s32 arg7) {
    M2C_UNK var_r2;
    void *temp_r1;
    void *temp_r1_2;

    if (arg1 == 1) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    func_02069178(M2C_FIELD(arg0, void **, 0xC), arg1, var_r2, arg4);
    temp_r1                                                = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r1, s32 *, 0x258)                       = (s32) (arg2 << 0xC);
    M2C_FIELD(temp_r1, s32 *, 0x25C)                       = (s32) (arg3 << 0xC);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x284) = (s32) (arg5 + 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 0x27C) = arg7;
    temp_r1_2                                              = M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(temp_r1_2, s32 *, 0x268)                     = (s32) arg6;
    if (arg6 != 0) {
        func_0208c678(M2C_FIELD(temp_r1_2, s32 *, 0x250), 0x1000);
    }
    func_02068ae4(M2C_FIELD(arg0, void **, 0xC));
}
