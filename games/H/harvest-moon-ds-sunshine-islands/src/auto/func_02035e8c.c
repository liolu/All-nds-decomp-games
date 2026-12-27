#include "m2c.h"

s32 func_0201189c();                     /* extern */
extern M2C_UNK data_020f57fc;
extern M2C_UNK data_020f5818;

s32 func_02035e8c(s32 arg0, s32 arg1) {
    if (arg1 >= 0x10) {
        return 0;
    }
    if (arg1 == 0) {
        M2C_FIELD(&data_020f57fc, s32 *, 0xC) = arg0;
    }
    if (func_0201189c((M2C_UNK *) ((s8 *) &data_020f5818 + (arg1 * 4)), arg0) == 0) {
        return 0;
    }
    return 1;
}
