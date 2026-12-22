#include "m2c.h"

s32 func_02049ef4();     /* extern */
extern M2C_UNK data_020fcf78;
extern M2C_UNK data_020fcf7c;

s32 func_0204a1b0(M2C_UNK arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    if (func_02049ef4(arg0, arg1, 0) == 0) {
        return 0;
    }
    if (func_02049ef4(arg0, &data_020fcf78, 2) == 0) {
        return 0;
    }
    if (func_02049ef4(arg0, arg2, 0) == 0) {
        return 0;
    }
    if (func_02049ef4(arg0, &data_020fcf7c, 2) != 0) {
        return 1;
    }
    return 0;
}
