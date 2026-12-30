#include "m2c.h"

s32 func_02005180(); /* extern */
M2C_UNK func_0209bb78();     /* extern */
M2C_UNK func_020c249c();                    /* extern */
s32 func_020c6b88();             /* extern */
s32 func_020c6a34();                       /* extern */
s32 func_020c69ec();              /* extern */
M2C_UNK func_020c670c();                   /* extern */
extern M2C_UNK data_020e8e60;
extern M2C_UNK data_020e8e84;
extern M2C_UNK data_020e8eb0;
extern M2C_UNK data_020e8ed8;
extern M2C_UNK data_020fdcb8;

s32 func_02008514(s32 arg0, M2C_UNK arg1, s32 *arg2, M2C_UNK arg3) {
    s32 sp4[18];
    s32 temp_r0;
    s32 temp_r6;

    func_020c670c(sp4);
    if (func_020c69ec(sp4, arg1) == 0) {
        func_0209bb78(&data_020e8e60, arg1);
        return 0;
    }
    temp_r6 = M2C_FIELD(sp4, s32 *, 40) - M2C_FIELD(sp4, s32 *, 36);
    if (arg2 != 0) {
        *arg2 = temp_r6;
    }
    temp_r0 = func_02005180(&data_020fdcb8, arg3, temp_r6, 0, 1);
    if (temp_r0 == 0) {
        func_0209bb78(&data_020e8e84, arg1, temp_r6);
    }
    if (func_020c6b88(sp4, temp_r0, temp_r6) == -1) {
        func_0209bb78(&data_020e8eb0);
    }
    if (func_020c6a34(sp4) == 0) {
        func_0209bb78(&data_020e8ed8);
    }
    func_020c249c(temp_r0, temp_r6);
    return temp_r0;
}
