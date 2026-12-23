/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4a2c;

s32 func_0207151c(s32 arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_020c4a2c + (0x270 * arg0))) != 0) {
        return 1;
    }
    return 0;
}
