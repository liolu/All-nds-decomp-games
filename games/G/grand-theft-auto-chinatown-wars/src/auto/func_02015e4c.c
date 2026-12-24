/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fee8();                  /* extern */
extern M2C_UNK data_02158800;
extern M2C_UNK data_021714a0;
extern M2C_UNK data_0217be40;

void func_02015e4c(void) {
    if ((M2C_FIELD(&data_02158800, s8 *, 1) != -1) &&
        (M2C_FIELD(&data_021714a0, s32 *, 0x50) == M2C_FIELD(&data_02158800, s8 *, 1)) &&
        (func_0200fee8(&data_0217be40, 0) == 0)) {
        M2C_FIELD(&data_02158800, s8 *, 1) = -1;
    }
}
