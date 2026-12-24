#include "m2c.h"

s32 func_020536d4();
s32 func_0205385c();
extern M2C_UNK data_020e98a8;
extern M2C_UNK data_0210da08;

s32 func_0204e3a8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    if (M2C_FIELD(&data_0210da08, s32 *, 0) != 0) {
        func_020536d4(0, &data_020e98a8);
        return -1;
    }
    M2C_FIELD(&data_0210da08, s32 *, 0) = 1;
    if (arg0 > 0) {
        temp_r0 = func_0205385c(0x180, arg0, arg1, arg2);
        if (temp_r0 == 0) {
            return -1;
        }
        M2C_FIELD(&data_0210da08, s32 *, 4) = temp_r0;
    }
    return 0;
}
