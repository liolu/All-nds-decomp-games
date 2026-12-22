#include "m2c.h"

extern M2C_UNK data_0213d1cc;

void func_02037638(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_0213d1cc, s32 *, 0) != 9) {
        M2C_FIELD(&data_0213d1cc, s32 *, 0) = arg0;
        M2C_FIELD(&data_0213d1cc, s32 *, 4) = arg1;
    }
}
