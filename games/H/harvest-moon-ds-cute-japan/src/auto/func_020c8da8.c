/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_021eefdc;

void func_020c8da8(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(&data_021eefdc, s32 *, 0) = arg0;
        return;
    }
    M2C_FIELD(&data_021eefdc, s32 *, 4) = arg0;
}
