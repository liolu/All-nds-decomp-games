/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4244;

void func_0205e8a8(void) {
    if (M2C_FIELD(&data_020c4244, s32 *, 8) == 4) {
        M2C_FIELD(&data_020c4244, s32 *, 8) = 5;
    }
}
