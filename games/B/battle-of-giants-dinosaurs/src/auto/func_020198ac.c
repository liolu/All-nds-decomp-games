/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a9010;

s32 func_020198ac(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a9010 + (arg0 * 4)));
}
