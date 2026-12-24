/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e263c;

void func_020ae0e4(void) {
    if (M2C_FIELD(&data_021e263c, s32 *, 0x1C) == 1) {
        M2C_FIELD(&data_021e263c, s32 *, 0x1C) = 0;
    }
}
