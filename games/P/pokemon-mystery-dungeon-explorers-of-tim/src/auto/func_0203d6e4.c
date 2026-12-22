#include "m2c.h"

s32 func_0202c6f4();     /* extern */
extern M2C_UNK data_02091140;
extern M2C_UNK data_020a8660;

void func_0203d6e4(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_0202c6f4(&data_02091140, arg0, arg1) != 0) {
        M2C_FIELD(&data_020a8660, s32 *, 4) = 0;
    }
}
