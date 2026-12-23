/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3134;

s32 func_020309fc(void) {
    if (M2C_FIELD(&data_020c3134, s32 *, 0x1C) == 5) {
        return 1;
    }
    return 0;
}
