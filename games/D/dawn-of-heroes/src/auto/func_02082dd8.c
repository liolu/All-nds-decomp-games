/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c71a0;

void func_02082dd8(void) {
    M2C_FIELD(&data_020c71a0, s32 *, 8) = (s32) (2 | M2C_FIELD(&data_020c71a0, s32 *, 8));
}
