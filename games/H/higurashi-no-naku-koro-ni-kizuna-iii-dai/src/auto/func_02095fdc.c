#include "m2c.h"

extern M2C_UNK data_022bafa8;

void func_02095fdc(s16 arg0, s16 arg1) {
    M2C_FIELD(&data_022bafa8, s16 *, 0x38) = arg0;
    M2C_FIELD(&data_022bafa8, s16 *, 0x3A) = arg1;
}
