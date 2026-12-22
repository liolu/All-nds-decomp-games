#include "m2c.h"

s32 func_02032fa4();                         /* extern */
s32 func_0203d168(); /* extern */
extern M2C_UNK data_02068ed0;

s32 func_0203d208(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_0203d168(&data_02068ed0, 0, arg2, -1, func_02032fa4(arg1));
    return 1;
}
