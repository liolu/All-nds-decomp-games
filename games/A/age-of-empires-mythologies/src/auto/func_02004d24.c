/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02139848;

s32 func_02004d24(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_02139848 + (arg0 * 4)));
}
