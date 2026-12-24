#include "m2c.h"

s32 func_020051a8(); /* extern */
M2C_UNK func_0209a0d0();     /* extern */
M2C_UNK func_020c2658();                    /* extern */
s32 func_020c6d6c();             /* extern */
s32 func_020c6ea8();                       /* extern */
s32 func_020c6ef0();              /* extern */
M2C_UNK func_020c7240();                   /* extern */
extern M2C_UNK data_020e76cc;
extern M2C_UNK data_020e76f0;
extern M2C_UNK data_020e771c;
extern M2C_UNK data_020e7744;
extern M2C_UNK data_020fd878;

s32 func_0200853c(s32 arg0, M2C_UNK arg1, s32 *arg2, M2C_UNK arg3) {
    s32 sp4[18];
    s32 temp_r0;
    s32 temp_r6;

    func_020c7240(sp4);
    if (func_020c6ef0(sp4, arg1) == 0) {
        func_0209a0d0(&data_020e76cc, arg1);
        return 0;
    }
    temp_r6 = M2C_FIELD(sp4, s32 *, 40) - M2C_FIELD(sp4, s32 *, 36);
    if (arg2 != 0) {
        *arg2 = temp_r6;
    }
    temp_r0 = func_020051a8(&data_020fd878, arg3, temp_r6, 0, 1);
    if (temp_r0 == 0) {
        func_0209a0d0(&data_020e76f0, arg1, temp_r6);
    }
    if (func_020c6d6c(sp4, temp_r0, temp_r6) == -1) {
        func_0209a0d0(&data_020e771c);
    }
    if (func_020c6ea8(sp4) == 0) {
        func_0209a0d0(&data_020e7744);
    }
    func_020c2658(temp_r0, temp_r6);
    return temp_r0;
}
