/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a8f4c;

s32 func_02005288(u32 arg0) {
    if (arg0 <= 5U) {
        return *((M2C_UNK *) ((s8 *) &data_020a8f4c + (arg0 * 4)));
    }
    return 0;
}
