#include "m2c.h"

s32 func_020846fc();                       /* extern */
M2C_UNK func_020c3638();                            /* extern */
extern M2C_UNK data_020fea78;

s32 func_020a63a0(void *arg0, s16 arg1, s16 arg2, s16 arg3) {
    if (func_020846fc(&data_020fea78) == 0) {
        func_020c3638();
        return 0;
    }
    M2C_FIELD(arg0, s16 *, 6)   = arg1;
    M2C_FIELD(arg0, s16 *, 8)   = arg2;
    M2C_FIELD(arg0, s16 *, 0xA) = arg3;
    return 1;
}
