#include "m2c.h"

s32 func_020820e8();
extern M2C_UNK data_0210bc08;

s32 func_020a4724(s8 *arg0) {
    s32 flag;
    s32 i;

    flag = 0;
    if (M2C_FIELD(arg0, u8 *, 4) == 2) {
        for (i = 0; i < 2; i++) {
            if (func_020820e8(&data_0210bc08, (u8) i) == 0) {
                flag = 1;
            }
        }
    } else {
        if (func_020820e8(&data_0210bc08, M2C_FIELD(arg0, u8 *, 4)) == 0) {
            flag = 1;
        }
    }
    return flag;
}
