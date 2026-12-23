/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a2c40;

s32 func_020102c0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 == 0) {
        if (*((M2C_UNK *) ((s8 *) &data_020a2c40 + (arg2 * 4))) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
