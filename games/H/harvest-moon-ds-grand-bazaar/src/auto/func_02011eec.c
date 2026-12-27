#include "m2c.h"

extern M2C_UNK data_02176278;

void func_02011eec(s16 arg0, s16 arg1) {
    M2C_FIELD(&data_02176278, s16 *, 0xA) = arg0;
    M2C_FIELD(&data_02176278, s16 *, 4)   = arg1;
}
