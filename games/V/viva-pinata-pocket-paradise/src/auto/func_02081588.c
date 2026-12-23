/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ce0cc;

s32 func_02081588(s32 arg0) {
    if ((s32) * ((M2C_UNK *) ((s8 *) &data_020ce0cc + (0x1C * arg0))) >= 0) {
        return 1;
    }
    return 0;
}
