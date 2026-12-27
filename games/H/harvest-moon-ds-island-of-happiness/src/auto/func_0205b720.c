#include "m2c.h"

s32 func_0205bb50();                         /* extern */
s32 func_0205c130();                                /* extern */
extern M2C_UNK data_0216a3e4;

s32 func_0205b720(M2C_UNK arg0) {
    if (func_0205c130() == 0) {
        return 0;
    }
    if (func_0205bb50(arg0) != 0) {
        return 0;
    }
    if (*M2C_FIELD(&data_0216a3e4, s8 **, 0x2C) != -1) {
        return 1;
    }
    return 0;
}
