#include "m2c.h"

s32 func_02040cd8();     /* extern */
s32 func_02040d34();                       /* extern */
extern M2C_UNK data_021080f4;

s32 func_02040304(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02040cd8(&data_021080f4, arg0, arg1) == 0) {
        return 1;
    }
    return func_02040d34(&data_021080f4);
}
