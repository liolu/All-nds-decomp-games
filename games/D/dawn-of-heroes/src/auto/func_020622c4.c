/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4308;

void func_020622c4(void) {
    if (M2C_FIELD(&data_020c4308, s32 *, 0) != 9) {
        M2C_FIELD(&data_020c4308, s32 *, 0) = 0;
        M2C_FIELD(&data_020c4308, s32 *, 4) = 0;
    }
}
