/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afd78;

s32 func_02004e8c(s32 arg0, s32 arg1) {
    return *((M2C_UNK *) ((s8 *) &data_020afd78 + (arg1 * 4)));
}
