/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0209a208;

s32 func_0202b0d0(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_0209a208 + (arg1 * 4)));
}
