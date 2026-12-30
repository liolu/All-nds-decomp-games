#include "m2c.h"

s32 func_020819a0();
extern M2C_UNK data_0210bc88;

s32 func_020a45d4(s8 *arg0) {
    s32 flag;
    s32 i;
    s32 v;

    flag = 0;
    v    = M2C_FIELD(arg0, s32 *, 4);
    if (v == 2) {
        for (i = 0; i < 2; i++) {
            if (func_020819a0(&data_0210bc88, (u8) i) == 0) {
                flag = 1;
            }
        }
    } else {
        if (func_020819a0(&data_0210bc88, (u8) v) == 0) {
            flag = 1;
        }
    }
    return flag;
}
