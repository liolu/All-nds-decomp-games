#include "m2c.h"

s32 func_0202ec50();                       /* extern */
extern M2C_UNK data_020b0580;

s32 func_0205791c(s32 arg0, s32 arg1, s32 arg2) {
    if ((arg1 != 0xFFFF) && (arg2 != 0xFFFF)) {
        return func_0202ec50(&data_020b0580);
    }
    return 0;
}
