/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0205be88();                                /* extern */
extern M2C_UNK data_020c43d0;

s32 func_0205cec4(void) {
    if ((M2C_FIELD(&data_020c43d0, s32 *, 4) == 0) && (func_0205be88() != 0)) {
        return 1;
    }
    return 0;
}
