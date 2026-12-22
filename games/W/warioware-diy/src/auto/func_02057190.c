#include "m2c.h"

s32 func_02056f1c();     /* extern */
extern M2C_UNK data_020c43ec;
extern M2C_UNK data_020c43f0;

s32 func_02057190(M2C_UNK arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    if (func_02056f1c(arg0, arg1, 0) == 0) {
        return 0;
    }
    if (func_02056f1c(arg0, &data_020c43ec, 2) == 0) {
        return 0;
    }
    if (func_02056f1c(arg0, arg2, 0) == 0) {
        return 0;
    }
    if (func_02056f1c(arg0, &data_020c43f0, 2) != 0) {
        return 1;
    }
    return 0;
}
