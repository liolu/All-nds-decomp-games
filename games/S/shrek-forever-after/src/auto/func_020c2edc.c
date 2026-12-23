/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020c2edc(s32 arg0, s32 arg1) {
    if (M2C_FIELD((arg0 + (0xC * arg1)), u8 *, 0xF0) != 0) {
        return 1;
    }
    return 0;
}
