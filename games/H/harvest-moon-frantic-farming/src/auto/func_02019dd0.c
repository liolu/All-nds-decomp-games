#include "m2c.h"

extern M2C_UNK data_020f4000;

void func_02019dd0(s32 arg0) {
    M2C_FIELD(&data_020f4000, s32 *, 8) = arg0;
}
