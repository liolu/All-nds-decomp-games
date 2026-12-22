#include "m2c.h"

s32 func_0207a358();                                /* extern */
extern M2C_UNK data_021cdba4;

s32 func_0207a324(s32 arg0, s32 arg1) {
    if (func_0207a358() == 0) {
        return -0x27;
    }
    M2C_FIELD(&data_021cdba4, s32 *, 0) = arg0;
    M2C_FIELD(&data_021cdba4, s32 *, 4) = arg1;
    return 0;
}
