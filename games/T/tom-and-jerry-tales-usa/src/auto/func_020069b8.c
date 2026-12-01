#include "m2c.h"

s32 func_02033a04(M2C_UNK, M2C_UNK *);
extern M2C_UNK data_0206e678;
extern M2C_UNK data_02086a88;

void func_020069b8(M2C_UNK arg0, s32 arg1) {
    *((M2C_UNK *) ((s8 *) &data_02086a88 + (arg1 * 4))) = func_02033a04(arg0, &data_0206e678);
}
