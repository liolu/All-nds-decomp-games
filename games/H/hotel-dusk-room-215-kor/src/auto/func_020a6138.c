#include "m2c.h"

s32 func_02082e08();
extern M2C_UNK data_0210c074;

s32 func_020a6138(s8 *arg0) {
    s32 flag;
    s32 i;

    flag = 0;
    if (M2C_FIELD(arg0, u8 *, 4) == 2) {
        for (i = 0; i < 2; i++) {
            if (func_02082e08(&data_0210c074, (u8) i) == 0) {
                flag = 1;
            }
        }
    } else {
        if (func_02082e08(&data_0210c074, M2C_FIELD(arg0, u8 *, 4)) == 0) {
            flag = 1;
        }
    }
    return flag;
}
