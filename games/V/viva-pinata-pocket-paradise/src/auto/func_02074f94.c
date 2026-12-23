/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4d00;
extern M2C_UNK data_020c4d20;

void func_02074f94(s32 arg0) {
    M2C_FIELD(&data_020c4d20, s8 *, 0x10)  = 1;
    M2C_FIELD(&data_020c4d00, s32 *, 0x2C) = arg0;
}
