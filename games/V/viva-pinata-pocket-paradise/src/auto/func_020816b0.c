/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce34c;

s32 func_020816b0(s32 arg0) {
    if ((s32) * ((M2C_UNK *) ((s8 *) &data_020ce34c + (0xC * arg0))) >= 0) {
        return 1;
    }
    return 0;
}
