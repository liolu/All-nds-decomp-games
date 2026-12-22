#include "m2c.h"

extern M2C_UNK data_020a9328;

void func_02056fdc(s16 arg0, s16 arg1) {
    M2C_FIELD(&data_020a9328, s16 *, 8) = arg0;
    M2C_FIELD(&data_020a9328, s16 *, 6) = arg1;
}
