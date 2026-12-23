/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206b53c(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + arg1), u8 *, 0x408) != 0xFF) {
        return 1;
    }
    return 0;
}
