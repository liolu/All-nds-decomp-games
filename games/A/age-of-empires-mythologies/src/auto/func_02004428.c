/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021554f4;

s32 func_02004428(s32 arg0) {
    return *((M2C_UNK *) ((s8 *) &data_021554f4 + (0x14 * arg0)));
}
