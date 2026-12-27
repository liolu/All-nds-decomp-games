#include "m2c.h"

s32 func_0202dc90();     /* extern */
s32 func_0202dcec();                       /* extern */
extern M2C_UNK data_020ee4c8;

s32 func_0202d3d8(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0202dc90(&data_020ee4c8, arg0, arg1) == 0) {
        return 1;
    }
    return func_0202dcec(&data_020ee4c8);
}
