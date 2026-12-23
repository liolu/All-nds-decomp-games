/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cd8c8;

s32 func_0207e790(s32 arg0) {
    if (*((M2C_UNK *) ((s8 *) &data_020cd8c8 + (arg0 * 8))) != 0) {
        return 1;
    }
    return 0;
}
