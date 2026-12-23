/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02167a00();                                /* extern */
extern M2C_UNK data_021b610c;

void func_02166d10(void) {
    M2C_FIELD(&data_021b610c, s32 *, 0x18) = func_02167a00();
}
