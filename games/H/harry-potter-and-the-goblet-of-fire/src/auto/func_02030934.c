/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f1f40;

void func_02030934(s32 arg0, s16 arg1) {
    M2C_FIELD(&data_020f1f40, s32 *, 0) = arg0;
    M2C_FIELD(&data_020f1f40, s16 *, 4) = arg1;
}
