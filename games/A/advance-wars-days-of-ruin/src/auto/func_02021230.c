#include "m2c.h"

s32 func_02021264();                                /* extern */
extern M2C_UNK data_021372f0;

s32 func_02021230(s32 arg0, s32 arg1) {
    if (func_02021264() == 0) {
        return -0x27;
    }
    M2C_FIELD(&data_021372f0, s32 *, 0) = arg0;
    M2C_FIELD(&data_021372f0, s32 *, 4) = arg1;
    return 0;
}
