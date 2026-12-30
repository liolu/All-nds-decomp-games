#include "m2c.h"

s32 func_02082538();
extern M2C_UNK data_0210bc88;

s32 func_020a472c(s8 *arg0) {
    s32 flag;
    s32 i;

    flag = 0;
    if (M2C_FIELD(arg0, u8 *, 4) == 2) {
        for (i = 0; i < 2; i++) {
            if (func_02082538(&data_0210bc88, (u8) i) == 0) {
                flag = 1;
            }
        }
    } else {
        if (func_02082538(&data_0210bc88, M2C_FIELD(arg0, u8 *, 4)) == 0) {
            flag = 1;
        }
    }
    return flag;
}
