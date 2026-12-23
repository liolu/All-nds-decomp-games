/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4d00;
extern M2C_UNK data_020c4d20;

void func_02074f74(s32 arg0) {
    M2C_FIELD(&data_020c4d20, s8 *, 4)     = 1;
    M2C_FIELD(&data_020c4d00, s32 *, 0x20) = arg0;
}
