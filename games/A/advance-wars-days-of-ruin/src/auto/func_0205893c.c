#include "m2c.h"

s32 func_02037794();                             /* extern */
M2C_UNK func_020377c4();                         /* extern */
M2C_UNK func_02058b18();                 /* extern */
s32 func_02058b94();                          /* extern */
void *func_02058bb4();                              /* extern */
M2C_UNK func_020640a8(); /* extern */
s32 func_02068c34();                         /* extern */
M2C_UNK func_02068c50();                    /* extern */
M2C_UNK func_02068d68();                /* extern */
extern M2C_UNK data_020ff400;
extern M2C_UNK data_020ff414;
extern M2C_UNK data_020ff420;

s32 func_0205893c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0_2;
    s32 temp_r4;
    s32 temp_r5;
    void *temp_r0;

    temp_r0 = func_02058bb4();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 4) != 2) {
        func_020640a8(&data_020ff420, &data_020ff414, &data_020ff400, 0xD1);
    }
    temp_r5   = func_02058b94(temp_r0);
    temp_r4   = func_02068c34();
    temp_r0_2 = func_02037794(temp_r4 + func_02068c34(arg2) + 1);
    func_02068c50(temp_r0_2, temp_r5);
    func_02068d68(temp_r0_2, arg2);
    func_02058b18(temp_r0, temp_r0_2);
    func_020377c4(temp_r0_2);
    return func_02058b94(temp_r0);
}
