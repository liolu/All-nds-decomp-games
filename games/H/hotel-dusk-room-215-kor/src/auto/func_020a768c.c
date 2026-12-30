#include "m2c.h"

s32 func_02084fcc();                       /* extern */
M2C_UNK func_020c31b4();                            /* extern */
extern M2C_UNK data_020fe9bc;

s32 func_020a768c(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    if (func_02084fcc(&data_020fe9bc) == 0) {
        func_020c31b4();
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 6)   = arg1;
    M2C_FIELD(arg0, s16 *, 8)   = arg2;
    M2C_FIELD(arg0, s16 *, 0xA) = arg3;
    return 1;
}
