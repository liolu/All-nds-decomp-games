#include "m2c.h"

s32 func_02081550();
extern M2C_UNK data_0210bc08;

s32 func_020a45cc(s8 *arg0) {
    s32 flag;
    s32 i;
    s32 v;

    flag = 0;
    v    = M2C_FIELD(arg0, s32 *, 4);
    if (v == 2) {
        for (i = 0; i < 2; i++) {
            if (func_02081550(&data_0210bc08, (u8) i) == 0) {
                flag = 1;
            }
        }
    } else {
        if (func_02081550(&data_0210bc08, (u8) v) == 0) {
            flag = 1;
        }
    }
    return flag;
}
