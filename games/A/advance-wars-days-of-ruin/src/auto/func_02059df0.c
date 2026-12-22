#include "m2c.h"

M2C_UNK func_020640a8(); /* extern */
M2C_UNK func_020651a4();               /* extern */
s32 func_02068c34();                             /* extern */
extern M2C_UNK data_020ff594;
extern M2C_UNK data_020ff5f0;
extern M2C_UNK data_020ff620;

void func_02059df0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if ((arg1 != 0) && (var_r4 != 0)) {
        if (var_r4 == -1) {
            var_r4 = func_02068c34(arg1);
        }
        if ((s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4) > (s32) M2C_FIELD(arg0, s32 *, 4)) {
            func_020640a8(&data_020ff620, &data_020ff5f0, &data_020ff594, 0x40);
        }
        func_020651a4(M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 8), arg1, var_r4);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + var_r4);
    }
}
