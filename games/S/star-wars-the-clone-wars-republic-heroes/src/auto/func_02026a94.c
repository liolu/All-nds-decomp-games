/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a3a08;

s32 func_02026a94(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_020a3a08 + (arg0 * 4)));
}
