/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a3210;
extern M2C_UNK data_020bb624;

void func_02011acc(void) {
    M2C_FIELD(&data_020a3210, s32 *, 4) = -1;
    M2C_FIELD(&data_020bb624, s8 *, 5)  = 0;
}
