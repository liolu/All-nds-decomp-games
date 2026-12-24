/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021553d0;

s32 func_020db190(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    return *((M2C_UNK *) ((s8 *) &data_021553d0 + (arg0 * 4))) + func_020db190(arg0 - 1);
}
